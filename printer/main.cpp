#include "PrinterQueue.h"
#include "finishedQueue.h"
#include <string>

struct Person {
	string name;
	int hour_sent;
	Person(string name, int hour_sent) : name(name), hour_sent(hour_sent) {};
	void Print() {
		cout << "--------------------------------" << endl;
		cout << "Name: " << name << endl;
		cout << "The hour the request was sent: " << hour_sent << endl;
		cout << "--------------------------------" << endl << endl;
	}
};

int Menu() {
	cout << "1. Add someone to the printer queue." << endl;
	cout << "2. Move someone with most priority to the finished queue." << endl;
	cout << "3. See who is currently in the printer queue." << endl;
	cout << "4. See who got their requests done (finished queue)." << endl;
	cout << "5. Exit";
}

int main() {

	bool IsExit = false;

	QueuePriority<Person> printerQueue(10);
	Queue<Person> finished_queue(10);

	while (!IsExit) {
		int Selection = Menu();

		if (Selection == 1) {
			system("cls");
			string name;
			int hour_Sent;

			cout << "Create the log of the person who is making the request: " << endl;
			cout << "Enter the name of the person: " << endl;
			getline(cin, name);
			cout << "Enter the hour when the person sent the request: " << endl;
			cin >> hour_Sent;

			int priority;

			cout << "What pirority does this person have for this request? (1 not that urgent, 10 very urgent)" << endl;
			cin >> priority;
			while (priority < 1 || priority > 10) {
				cout << "Out of range priority!" << endl;
				cin >> priority;
			};

			printerQueue.Add(Person(name, hour_Sent), priority);
			system("pause");
		}
		else if (Selection == 2) {
			system("cls");
			Person temp = printerQueue.Extract();
			cout << temp.name << "has got their printer request finished. Moving them to the finished queue." << endl;
			finished_queue.Enqueue(temp);
			system("pause");
		}
		
		else if (Selection == 3) {
			system("cls");
			for (int i = 0; i < printerQueue.getCount(); i++) {
				cout << printerQueue[i].name;
				if (i + 1 != printerQueue.getCount()) {
					cout << ",";
				}
				cout << " ";
			}
			if (printerQueue.getCount() == 1) cout << "is ";
			else cout << "are ";
			cout << "waiting for their turn." << endl;
			system("pause");
		}
		else if (Selection == 4) {
			system("cls");
			for (int i = 0; i < finished_queue.getSize(); i++) {
				finished_queue[i].Print();
			}
			cout << "All these people had their request finished.";
			system("pause");
		}
		else if (Selection == 5) {
			system("cls");
			cout << "Thank you for using this program." << endl;
			IsExit = true;
		}
		else {
			system("cls");
			cout << "Out of range selection." << endl;
			system("pause");
		}
		
	}

}