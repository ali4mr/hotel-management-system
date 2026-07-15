#include <iostream>
#include <cmath>
#include <numbers>
#include <iomanip>
#include <cstdlib>  
#include <ctime>
#include <cstring>

using namespace std;

struct room
{
    int id;
    string type;
    bool status;
    double price;
};
struct resident
{
    int id;
    string name;
    string contact;
    string roomtype;
    string board;
    int days;
    int nights;
    double costperday;
    double cost;
};
struct worker
{
    string id;
    string name;
    string contact;
    long double salary;
    string job;
};
struct receptionist
{
    string id;
    string name;
    string username;
    string password;
    bool permission;
    string role;
};
struct manager
{
    string id;
    string name;
    string username;
    string password;
    bool permission;
    string role;
};

manager man1{ "1", "Ahmed Tamer", "24P0427", "Ahmed123", 1, "All" };
manager man2{ "2", "Zeyad Tamer", "24P0069", "ZiZo", 1, "All" };
manager man3{ "3", "Mark Mina", "24P0333", "markinousminatos", 1, "All" };

receptionist rec1{ "24P0364", "Marwan Ayman", "24P0364", "Marotv", 0, "Janitor" };
receptionist rec2{ "24P0312", "Ali 4mr", "24P0312", "Alixybog", 0, "Baggage Holder" };
receptionist rec3{ "24P0277", "Aley Burj Khalifa", "24P0277", "Dubai", 0, "Trash Can Cleaner" };
receptionist rec4{ "24P1234", "Shady Negm el Nady", "24P1234", "Degla", 0, "check in" };

room room1{ 101, "single" , 1 , 2174.17 };
room room2{ 102, "double" , 0 , 3789.66 };
room room3{ 103, "triple" , 1 , 6842.78 };
room room4{ 104, "single" , 1 , 2757.27 };
room room5{ 105, "double" , 1 , 4758.45 };
room room6{ 106, "triple" , 1 , 6319.24 };
room room7{ 201, "single" , 1 , 3363.53 };
room room8{ 202, "double" , 0 , 3569.25 };
room room9{ 203, "triple" , 1 , 6119.87 };
room room10{ 204, "single" , 1 , 2585.23 };
room room11{ 205, "double" , 0 , 4295.01 };
room room12{ 206, "triple" , 0 , 6690.68 };
room room13{ 301, "single" , 0 , 4271.78 };
room room14{ 302, "double" , 0 , 4343.85 };
room room15{ 303, "triple" , 1 , 6059.47 };
room room16{ 304, "single" , 1 , 3039.10 };
room room17{ 305, "double" , 1 , 5372.67 };
room room18{ 306, "triple" , 0 , 7368.05 };
room room19{ 401, "single" , 1 , 4711.03 };
room room20{ 402, "double" , 1 , 6467.62 };
room room21{ 403, "triple" , 1 , 8325.73 };
room room22{ 404, "single" , 0 , 3692.78 };
room room23{ 405, "double" , 1 , 5014.79 };
room room24{ 406, "triple" , 0 , 8035.94 };
room room25{ 501, "single" , 0 , 4513.26 };
room room26{ 502, "double" , 0 , 5665.97 };
room room27{ 503, "triple" , 1 , 9434.97 };
room room28{ 504, "single" , 0 , 5022.97 };
room room29{ 505, "double" , 0 , 5229.32 };
room room30{ 506, "triple" , 0 , 9236.05 };
room room31{ 601, "single" , 0 , 5277.94 };
room room32{ 602, "double" , 1 , 7850.09 };
room room33{ 603, "triple" , 1 , 9514.75 };
room room34{ 604, "single" , 1 , 4637.06 };
room room35{ 605, "double" , 0 , 6896.97 };
room room36{ 606, "triple" , 0 , 9850.75 };
room room37{ 701, "single" , 1 , 5499.76 };
room room38{ 702, "double" , 1 , 6560.44 };
room room39{ 703, "triple" , 0 , 8230.85 };
room room40{ 704, "single" , 1 , 6078.88 };
room room41{ 705, "double" , 0 , 8174.99 };
room room42{ 706, "triple" ,1 , 7821.80 };
resident resident1{ 1, "Adham Hosny", "01123433128", "Single", "Full Board", 4, 3, 0 };
resident resident2{ 2, "Mohamed Ahmed", "01123456789", "Double", "Half Board", 5, 4, 0 };
resident resident3{ 3, "Nour El-Din", "01198765432", "Triple", "Bed and Breakfast", 6, 5, 0 };
resident resident4{ 4, "Fatma Ali", "01234567890", "Single", "Half Board", 7, 6, 0 };
resident resident5{ 5, "Salma Youssef", "01234567891", "Double", "Full Board", 3, 2, 0 };
resident resident6{ 6, "Khaled Tarek", "01234567892", "Triple", "Full Board", 8, 7, 0 };
resident resident7{ 7, "Mona Kamal", "01234567893", "Single", "Bed and Breakfast", 10, 9, 0 };
resident resident8{ 8, "Omar Saeed", "01234567894", "Double", "Half Board", 12, 11, 0 };
resident resident9{ 9, "Rania Hossam", "01234567895", "Triple", "Full Board", 4, 3, 0 };
resident resident10{ 10, "Youssef Fathy", "01234567896", "Single", "Bed and Breakfast", 15, 14, 0 };
resident resident11{ 11, "Zahra Mostafa", "01234567897", "Double", "Full Board", 9, 8, 0 };
resident resident12{ 12, "Hassan Ali", "01234567898", "Triple", "Half Board", 6, 5, 0 };
resident resident13{ 13, "Marwa Ashraf", "01234567899", "Single", "Full Board", 5, 4, 0 };
resident resident14{ 14, "Tamer Ramadan", "01324567890", "Double", "Bed and Breakfast", 13, 12, 0 };
resident resident15{ 15, "Dalia Nabil", "01324567891", "Triple", "Half Board", 11, 10, 0 };
resident resident16{ 16, "Samiya Omar", "01324567892", "Single", "Bed and Breakfast", 8, 7, 0 };
resident resident17{ 17, "Ali Zaki", "01324567893", "Double", "Full Board", 14, 13, 0 };
resident resident18{ 18, "Fayza El-Gendy", "01324567894", "Triple", "Bed and Breakfast", 16, 15, 0 };
resident resident19{ 19, "Ramy Shaker", "01324567895", "Single", "Half Board", 7, 6, 0 };
resident resident20{ 20, "Nashwa Sobhi", "01324567896", "Double", "Bed and Breakfast", 9, 8, 0 };
resident resident21{ 21, "Maha Gabr", "01324567897", "Triple", "Full Board", 5, 4, 0 };
resident resident22{ 22, "Sherif Khalil", "01324567898", "Single", "Full Board", 10, 9, 0 };
resident resident23{ 23, "Sherine El-Bayoumi", "01324567899", "Double", "Half Board", 12, 11, 0 };
resident resident24{ 24, "Ahmed El-Masry", "01432567890", "Triple", "Half Board", 15, 14, 0 };
resident resident25{ 25, "Lina Gaber", "01432567891", "Single", "Bed and Breakfast", 6, 5, 0 };
resident resident26{ 26, "Ehab Maher", "01432567892", "Double", "Full Board", 9, 8, 0 };
resident resident27{ 27, "Fathy Sherif", "01432567893", "Triple", "Full Board", 11, 10, 0 };
resident resident28{ 28, "Samah El-Sayed", "01432567894", "Single", "Half Board", 7, 6, 0 };
resident resident29{ 29, "Mostafa Karim", "01432567895", "Double", "Bed and Breakfast", 10, 9, 0 };
resident resident30{ 30, "Nabila Hamed", "01432567896", "Triple", "Bed and Breakfast", 14, 13, 0 };


worker worker1{ "24P002", "Khaled Ahmed" , "01507436110" , 3000 , "Chef" };
worker worker2{ "24P003", "Ayesha Khan" , "01509837219" , 2800 , "Assistant Chef" };
worker worker3{ "24P004", "Mohammed Ahmed" , "01507846320" , 2500 , "Waiter" };
worker worker4{ "24P005", "Fatima Aley" , "01508635110" , 2200 , "Waitress" };
worker worker5{ "24P006", "Omar Hossain" , "01507984129" , 3100 , "Sous Chef" };
worker worker6{ "24P007", "Yasmin Sabri" , "01508754321" , 3000 , "Chef" };
worker worker7{ "24P008", "Omar Hany" , "01507345312" , 2200 , "Driver" };
worker worker8{ "24P009", "Nasser Mansi" , "01506483912" , 1300 , "Cleaner" };
worker worker9{ "24P010", "Salah Mohsen" , "01509876543" , 1500 , "Laundry Man" };
worker worker10{ "24P011", "Omar Ahmed" , "01507654312" , 2000 , "Bellboy" };

manager arraym[10]{ man1,man2,man3 };
receptionist arrayr[10]{ rec1,rec2,rec3,rec4 };
room arrayroom[70]{ room1,room2,room3,room4,room5,room6,room7,room8,room9,room10,
     room11,room12,room13,room14,room15,room16,room17,room18,room19,room20,room21,
     room22,room23,room24,room25,room26,room27,room28,room29,room30,room31,room32,
     room33,room34,room35,room36,room37,room38,room39,room40,room41,room42 };
worker arrayw[20] = { worker1, worker2, worker3, worker4,
    worker5, worker6, worker7, worker8, worker9, worker10 };
resident arrayres[40] = { resident1, resident2, resident3, resident4, resident5, resident6, resident7, resident8, resident9, resident10,
                          resident11, resident12, resident13, resident14, resident15, resident16, resident17, resident18, resident19, resident20,
                          resident21, resident22, resident23, resident24, resident25, resident26, resident27, resident28, resident29, resident30 };
void mdelete(worker arrayw[], string id) {
    for (int i = 0;i < 20;i++) {
        if (arrayw[i].id == id) {
            arrayw[i].name = "N/A";
            arrayw[i].id = "N/A";
            arrayw[i].contact = "N/A";
            arrayw[i].salary = 0;
            arrayw[i].job = "N/A";
            break;

        }
    }
}
void rdelete(resident arrayres[], int id) {
    for (int i = 0;i < 45;i++) {
        if (arrayres[i].id == id) {
            arrayres[i].board = "N/A";
            arrayres[i].contact = "N/A";
            arrayres[i].cost = 0;
            arrayres[i].costperday = 0;
            arrayres[i].days = 0;
            arrayres[i].id = 0;
            arrayres[i].name = "N/A";
            arrayres[i].nights = 0;
            arrayres[i].roomtype = "N/A";
            break;

        }
    }
}
void medit(worker arrayw[], string id) {
    int n;
    string k;
    int j;
    long double x;
    cout << "what do you want to edit\npress :\n 1 for name \n 2 for id \n 3 for contact \n 4 for salary" << "\n 5 for job " << endl;
    cin >> n;
    for (int i = 0; i < 20; i++) {
        if (arrayw[i].id == id && n == 1) {
            cout << "enter new name";
            cin >> k;
            arrayw[i].name = k;
            break;
        }
        else if (arrayw[i].id == id && n == 2) {
            cout << "enter new id";
            cin >> k;
            arrayw[i].id = k;
            break;
        }
        else if (arrayw[i].id == id && n == 3) {
            cout << "enter new contact";
            cin >> k;
            arrayw[i].contact = k;
            break;
        }
        else if (arrayw[i].id == id && n == 4) {
            cout << "enter new salary";
            cin >> x;
            arrayw[i].salary = x;
            break;
        }
        else if (arrayw[i].id == id && n == 5) {
            cout << "enter new job";
            cin >> k;
            arrayw[i].job = k;
            break;
        }
    }



}
void redit(resident arrayres[], int id) {
    int n;
    string k;
    int kol;
    string c;
    string r;
    string b;
    int d;
    int nights;
    cout << "what do you want to edit\npress :\n 1 for name \n 2 for id \n 3 for contact \n 4 for roomtype\n 5 for board \n 6 for day\n 7 for nights" << endl;
    cin >> n;
    for (int i = 0; i < 45; i++) {
        if (arrayres[i].id == id && n == 1) {
            cout << "enter new name";
            cin >> k;
            arrayres[i].name = k;
            break;
        }
        else if (arrayres[i].id == id && n == 2) {
            cout << "enter new id";
            cin >> kol;
            arrayres[i].id = kol;
            break;
        }
        else if (arrayres[i].id == id && n == 3) {
            cout << "enter new contact";
            cin >> c;
            arrayres[i].contact = c;
            break;
        }
        else if (arrayres[i].id == id && n == 4) {
            cout << "enter new room type";
            cin >> r;
            arrayres[i].roomtype = r;
            break;
        }
        else if (arrayres[i].id == id && n == 5) {
            cout << "enter new board";
            cin >> b;
            arrayres[i].board = b;
            break;
        }
        else if (arrayres[i].id == id && n == 6) {
            cout << "enter new days";
            cin >> d;
            arrayres[i].days = d;
            break;
        }
        else if (arrayres[i].id == id && n == 7) {
            cout << "enter new nights";
            cin >> nights;
            arrayres[i].nights = nights;
            break;
        }
    }



}
void madd(worker arrayw[], int n) {//adds n number of workers
    for (int i = 10;i < (10 + n);i++) {
        string id;
        string name;
        string contact;
        long double salary;
        string job;
        cout << "please enter details of worker: id, name, contact, salary then job" << endl;
        cin >> id >> name >> contact >> salary >> job;
        arrayw[i] = { id,name,contact, salary, job };
    }
}
void radd(resident arrayres[], int n) {//adds n number of residents
    for (int i = 30;i < (30 + n);i++) {
        int id;
        string name;
        string contact;
        string roomtype;
        string board;
        int days;
        int nights;
        double costperday = 0;
        double cost = 0;
        cout << "please enter details of resident: id, name, contact, room type, board type, days then nights" << endl;
        cin >> id >> name >> contact >> roomtype >> board >> days >> nights;
        arrayres[i] = { id,name,contact, roomtype, board,days,nights,costperday,cost };
    }
}
void workerdetails(worker arrayw[]) {
    cout << left << setw(20) << "Name" << setw(15) << "Job" << setw(15) << "ID" << setw(15) << "Contact" << setw(12) << "Salary" << endl;
    for (int i = 0; i < 20; i++) {
        cout << left << setw(20) << arrayw[i].name << setw(15) << arrayw[i].job << setw(15) << arrayw[i].id << setw(15) << arrayw[i].contact << setw(12) << arrayw[i].salary << endl;
    }
}
double incomereports(resident arrayres[]) {
    long double totalincome = 0.0;
    long double weeklyincome = 0;
    long double monthlyincome = 0;
    long double annualincome = 0;
    int numberofresidents = 40;
    char i;
    for (int res = 0;res <numberofresidents;res++) { //total income from residents
        totalincome += arrayres[res].cost;
    }
    for (int res = 0;res < numberofresidents;res++) {
        if (arrayres[res].nights < 30) {
            monthlyincome += arrayres[res].cost;
        }
    }
    for (int res = 0;res < numberofresidents;res++) {
        if (arrayres[res].nights / 7 > 1) {
            weeklyincome += 7 * arrayres[res].costperday;
        }
        if (arrayres[res].nights <= 7) {
            weeklyincome += arrayres[res].cost;
        }
    }
    annualincome = totalincome;
    cout << "Enter 'a' if you wish to see annual income, 'm' for monthly income, 'w' for weekly income" << endl;
    cin >> i;
    if (i == 97 || i == 65) {
        cout << fixed << setprecision(2) << "Annual Income: " << annualincome << endl;
    }
    if (i == 109 || i == 77) {
        cout << fixed << setprecision(2) << "Monthly Income: " << monthlyincome << endl;
    }
    if (i == 119 || i == 87) {
        cout << fixed << setprecision(2) << "Weekly Income: " << weeklyincome << endl;
    }
    return totalincome;
}
void viewroomstatusocc(room arrayroom[])
{
    cout << setw(30) << "\n\nOccupied rooms:" << endl;
    cout << left << setw(20) << "ID" << setw(15) << "Type" << setw(15)
        << "Status" << setw(15) << "Price" << endl;
    for (int i = 0; i < 42; i++)
    {
        if (arrayroom[i].status == 1 && arrayroom[i].type == "single")
        {
            cout << left << setw(20) << arrayroom[i].id << setw(15)
                << arrayroom[i].type << setw(15) << arrayroom[i].status << setw(15)
                << arrayroom[i].price << "L.E" << endl;
        }
    }
    for (int i = 0; i < 42; i++)
    {
        if (arrayroom[i].status == 1 && arrayroom[i].type == "double")
        {
            cout << left << setw(20) << arrayroom[i].id << setw(15)
                << arrayroom[i].type << setw(15) << arrayroom[i].status << setw(15)
                << arrayroom[i].price << "L.E" << endl;
        }
    }
    for (int i = 0; i < 42; i++)
    {
        if (arrayroom[i].status == 1 && arrayroom[i].type == "triple")
        {
            cout << left << setw(20) << arrayroom[i].id << setw(15)
                << arrayroom[i].type << setw(15) << arrayroom[i].status << setw(15)
                << arrayroom[i].price << "L.E" << endl;
        }
    }
}
void viewroomstatusvac(room arrayroom[])
{
    cout << "\n\nVacant rooms:" << endl;
    cout << left << setw(20) << "ID" << setw(15) << "Type" << setw(15)
        << "Status" << setw(15) << "Price" << endl;
    for (int i = 0; i < 42; i++)
    {
        if (arrayroom[i].status == 0 && arrayroom[i].type == "single")
        {
            cout << left << setw(20) << arrayroom[i].id << setw(15)
                << arrayroom[i].type << setw(15) << arrayroom[i].status << setw(15)
                << arrayroom[i].price << setw(2) << "L.E" << endl;
        }
    }
    for (int i = 0; i < 42; i++)
    {
        if (arrayroom[i].status == 0 && arrayroom[i].type == "double")
        {
            cout << left << setw(20) << arrayroom[i].id << setw(15)
                << arrayroom[i].type << setw(15) << arrayroom[i].status << setw(15)
                << arrayroom[i].price << setw(2) << "L.E" << endl;
        }
    }
    for (int i = 0; i < 42; i++)
    {
        if (arrayroom[i].status == 0 && arrayroom[i].type == "triple")
        {
            cout << left << setw(20) << arrayroom[i].id << setw(15)
                << arrayroom[i].type << setw(15) << arrayroom[i].status << setw(15)
                << arrayroom[i].price << setw(2) << "L.E" << endl;
        }
    }
}
void residentsdetails(resident arrayres[]) {
    cout << left << setw(4) << "ID" << setw(20) << "Name" << setw(14) << "Contact" << setw(18) << "Room Type" << setw(20) << "Board Type" << setw(8) << "Days" << setw(8) << "Nights" << setw(12) << "Cost" << endl;
    for (int i = 0;i < 40;i++) {
        cout << left << setw(4) << arrayres[i].id << setw(20) << arrayres[i].name << setw(14) << arrayres[i].contact << setw(18) << arrayres[i].roomtype << setw(20) << arrayres[i].board << setw(8) << arrayres[i].days << setw(8) << arrayres[i].nights << setw(12) << arrayres[i].cost << endl;
    }
}
void salaries(worker arrayw[]) {
    int twsalaries = 0;
    for (int i = 0;i < 20;i++) {
        twsalaries += (arrayw[i].salary);
    }
    int tmsalaries = twsalaries * 4;

    int tysalaries = tmsalaries * 12;
    cout << "Weekly Salaries: " << twsalaries << " L.E\nMonthly Salaries: " << tmsalaries << " L.E\nAnnual Salaries: " << tysalaries << " L.E" << endl;
}
void assignr(room arrayroom[], resident arrayres[], int num_rooms = 42, int num_residents = 30) {
    int resID, roomID;
    bool roomFound = false;

    cout << "Enter Room ID to assign: ";
    cin >> roomID;
    cout << "Enter Resident ID for assignment: ";
    cin >> resID;

    // Assign
    for (int i = 0; i < num_rooms; i++) {
        if (arrayroom[i].id == roomID && !arrayroom[i].status) {
            for (int j = 0; j < num_residents; j++) {
                if (arrayres[j].id == resID) {
                    arrayroom[i].status = true;
                    arrayres[j].roomtype = arrayroom[i].type;
                    cout << "Room " << roomID << " assigned to " << arrayres[j].name << endl;
                    roomFound = true;
                    break;
                }
            }
        }
        if (roomFound) break;
    }

    if (!roomFound) {
        cout << "Room not available or Resident ID not found." << endl;
    }
}
void residentcost(resident arrayres[]) {
    for (int res = 0; res < 40; res++) {
        double cost = 0.0; // Initialize cost for each resident

        // Check the room type and apply base cost
        if (arrayres[res].roomtype == "Single") {
            cost += 2987.65;
        }
        else if (arrayres[res].roomtype == "Double") {
            cost += 4578.33;
        }
        else if (arrayres[res].roomtype == "Triple") {
            cost += 6021.42;
        }


        // Check the boarding option and apply additional costs
        if (arrayres[res].board == "Full Board") {
            cost += 750;
        }
        else if (arrayres[res].board == "Half Board") {
            cost += 600;
        }
        else if (arrayres[res].board == "Bed and Breakfast") {
            cost += 400;
        }


        long double(arrayres[res].cost = cost * arrayres[res].nights);
        long double(arrayres[res].costperday = cost);
    }
}
int main()
{
    residentcost(arrayres);
    char login;
    cout << "If you are a manager type M and if you are a receptionist type R" << endl;
    cin >> login;
    if (login == 77 || login == 109) //manager
    {
        string entuser;
        string entpass;
        bool authenticated = false;
        while (!authenticated) {
            cout << "please enter your credentials" << endl << "Username: ";
            cin >> entuser;
            cout << "Password: ";
            cin >> entpass;
            for (int i = 0;i < 3;i++) {
                if (entuser == arraym[i].username && entpass == arraym[i].password)


                {
                    cout << "Welcome " << arraym[i].name << endl;
                    authenticated = true;
                    break;
                }
            }

            if (!authenticated)
            {
                cout << "invalid credentials, Try again\n";
            }
            else //manager workspace
            {
                string func;
                cout << "To log-Out , type 0" << endl;

                for (int i = 1; i > 0; i++)
                {

                    cout << "To add a worker, type 'add'" << endl;
                    cout << "To edit a worker, type 'edit'" << endl;
                    cout << "To delete a worker, type 'delete'" << endl;
                    cout << "To view worker details, type 'view'" << endl;
                    cout << "To view income report, type 'report'" << endl;
                    cout << "To view salaries, type 'salary'" << endl;
                    cin >> func;
                    if (func == "0")
                    {
                        break;
                    }
                    if (func == "add")
                    {
                        int howmany;
                        cout << "How many workers are you going to add? " << endl;
                        cin >> howmany;
                        madd(arrayw, howmany);
                    }
                    if (func == "edit")
                    {
                        string whichid;
                        workerdetails(arrayw);
                        cout << "What is the ID of the worker you would like to edit? " << endl;
                        cin >> whichid;
                        medit(arrayw, whichid);
                    }
                    if (func == "delete")
                    {
                        string whichid;
                        workerdetails(arrayw);
                        cout << "What is the ID of the worker you would like to delete? " << endl;
                        cin >> whichid;
                        mdelete(arrayw, whichid);
                        cout << "ID" << whichid << "Deleted" << endl;
                    }
                    if (func == "view")
                    {
                        workerdetails(arrayw);
                    }
                    if (func == "report")
                    {
                        incomereports(arrayres);
                    }
                    if (func == "salary")
                    {
                        salaries(arrayw);
                    }

                }
            }
        }

    }
    if (login == 82 || login == 114) // receptionist
    {
        string entuser;
        string entpass;
        bool authr = false;
        while (!authr) {
            cout << "please enter your credentials" << endl << "Username: ";
            cin >> entuser;
            cout << "Password: ";
            cin >> entpass;
            for (int i = 0; i < 4; i++) {
                if (entuser == arrayr[i].username && entpass == arrayr[i].password)
                {
                    cout << "Welcome " << arrayr[i].name << endl;
                    authr = true;
                    break;

                }
            }
            if (!authr)
            {
                cout << "invalid credentials, Try again\n";
            }
            else //resident workspace
            {
                string func;
                cout << "To log-Out , type 0" << endl;

                for (int i = 1; i > 0; i++)
                {

                    cout << "To add a resident, type 'add'" << endl;
                    cout << "To edit a resident, type 'edit'" << endl;
                    cout << "To delete a resident, type 'delete'" << endl;
                    cout << "To view resident details, type 'view'" << endl;
                    cout << "To assign a room to a resident, type 'assign'" << endl;
                    cin >> func;
                    if (func == "0")
                    {
                        break;
                    }
                    if (func == "add")
                    {
                        int howmany;
                        cout << "How many residents are you going to add? " << endl;
                        cin >> howmany;
                        radd(arrayres, howmany);
                        residentcost(arrayres);
                    }
                    if (func == "edit")
                    {
                        int whichid;
                        residentsdetails(arrayres);
                        cout << "What is the ID of the resident you would like to edit? " << endl;
                        cin >> whichid;
                        redit(arrayres, whichid);

                    }
                    if (func == "delete")
                    {
                        int whichid;
                        residentsdetails(arrayres);
                        cout << "What is the ID of the resident you would like to delete? " << endl;
                        cin >> whichid;
                        rdelete(arrayres, whichid);
                        cout << "ID" << whichid << "Deleted" << endl;
                    }
                    if (func == "view")
                    {
                        residentsdetails(arrayres);
                    }
                    if (func == "assign")
                    {
                        viewroomstatusocc(arrayroom);
                        viewroomstatusvac(arrayroom);
                        assignr(arrayroom, arrayres);
                    }

                }
            }


        }
    }

}