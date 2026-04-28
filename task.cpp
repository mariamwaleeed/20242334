#include <iostream>
using namespace std;

class Employee
{
private:
    int id;
    string name;
    string email;

public:
    Employee(int id, string name, string email)
    {
        this->id = id;
        this->name = name;
        this->email = email;
    }

    // Getters
    int getId()
    {
        return id;
    }

    string getName()
    {
        return name;
    }

    string getEmail()
    {
        return email;
    }

    // Setters
    void setName(string name)
    {
        this->name = name;
    }

    void setEmail(string email)
    {
        this->email = email;
    }
};

// ================= VIEW =================
class EmployeeView
{
public:
    void printEmployeeDetails(int id, string name, string email)
    {
        cout << "Employee Details:" << endl;
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Email: " << email << endl;
        cout << "----------------------" << endl;
    }
};

// ================= CONTROLLER =================
class EmployeeController
{
private:
    Employee *model;
    EmployeeView *view;

public:
    EmployeeController(Employee *model, EmployeeView *view)
    {
        this->model = model;
        this->view = view;
    }

    void setEmployeeName(string name)
    {
        model->setName(name);
    }

    void setEmployeeEmail(string email)
    {
        model->setEmail(email);
    }

    int getEmployeeId()
    {
        return model->getId();
    }

    string getEmployeeName()
    {
        return model->getName();
    }

    string getEmployeeEmail()
    {
        return model->getEmail();
    }

    void updateView()
    {
        view->printEmployeeDetails(
            model->getId(),
            model->getName(),
            model->getEmail());
    }
};

// ================= MAIN =================
int main()
{

    // Create Model
    Employee emp(1, "Mariam", "mariam@mail.com");

    EmployeeView empView;
    EmployeeController controller(&emp, &empView);
    controller.updateView();

    controller.setEmployeeName("Mariam Waleed");
    controller.setEmployeeEmail("mariamwaleed@mail.com");

    controller.updateView();

    return 0;
}