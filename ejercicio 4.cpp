#include <iostream>
#include <string>
#include <iomanip>
#include <limits>
using namespace std;

class Persona {
    private:
        string nombre;
        string cedula;
        int edad;
        
        // Constructor para la clase Persona
    public:
        Persona(string nombr, string cedul, int eda) {
            nombre = nombr;
            cedula = cedul;
            edad = eda;
        };
        // Getters
        string getNombre() {
            return nombre;
        }
        string getCedula() {
            return cedula;
        }
        int getEdad() {
            return edad;
        }
        // Setters
        void setNombre(string nombr) {
            nombre = nombr;
        }
        void setCedula(string cedul) {
            cedula = cedul;
        }
        void setEdad(int eda) {
            edad = eda;
        };

        virtual void mostrarInfo() {
            cout << "Nombre: " << getNombre() << endl;
            cout << "Cedula: " << getCedula() << endl;
            cout << "Edad: " << getEdad() << endl;
        };
        // Destructor virtual
        virtual ~Persona() {}
        };
        class profesor : public Persona {
            private:
            string especialidad;
            int añosExperiencia;
            int númeroEstudiantes;
            // Constructor para la clase Profesor
            public:
            profesor(string nombr, string cedul, int eda, string espec, int anoexp, int nEst) 
            : Persona(nombr, cedul, eda) {
                especialidad = espec;
                añosExperiencia = anoexp;
                númeroEstudiantes = nEst;
            };
            // Getters
            string getEspecialidad() {
                return especialidad;
            }
            int getAñosExperiencia() {
                return añosExperiencia;
            }
            int getNúmeroEstudiantes() {
                return númeroEstudiantes;
            }
            // Setters
            void setEspecialidad(string espec) {
                especialidad = espec;
            }
            void setAñosExperiencia(int anoexp) {
                añosExperiencia = anoexp;
                if (anoexp < 0) {
                    cout << " Invalido, no puede se menos de 0" << endl;
                    añosExperiencia = 0;
                }
            }
            void setNúmeroEstudiantes(int nEst) {
                númeroEstudiantes = nEst;
                if (nEst < 1) {
                    cout << " Invalido; debe tener al menos 1 estudiante." << endl;
                    númeroEstudiantes = 0;
                }
            }
            virtual void mostrarInfo() override {
                cout << "\n===Información del Profesor===" << endl;
                Persona::mostrarInfo();
                cout << "Especialidad: " << getEspecialidad() << endl;
                cout << "Anos de experiencia: " << getAñosExperiencia() << endl;
                cout << "Numero de estudiantes: " << getNúmeroEstudiantes() << endl;
                cout << "=================================" << endl;
            };
        };
        class personal : public Persona {
            private:
                string puesto;
                string departamento;
                double salario;
            // Constructor para la clase Personal
            public:
            personal(string nombr, string cedul, int eda, string puest, string departament, double sal) 
            : Persona(nombr, cedul, eda) {
                puesto = puest;
                departamento = departament;
                salario = sal;
            }
            // Getters
            string getPuesto() {
                return puesto;
            }
            string getDepartamento() {
                return departamento;
            }
            double getSalario() {
                return salario;
            }
            // Setters
            void setPuesto(string puest) {
                puesto = puest;
            }
            void setDepartamento(string departamento) {
                departamento = departamento;
            }
            void setSalario(double sal) {
                salario = sal;
                if (sal < 0) {
                    cout << " Invalido; el salario no puede ser negativo." << endl;
                    salario = 0;
                }
            }
            void mostrarInfo() override {
                cout << "\n===Información del Personal===" << endl;
                Persona::mostrarInfo();
                cout << "Puesto: " << getPuesto() << endl;
                cout << "Departamento: " << getDepartamento() << endl;
                cout << "Salario: " << getSalario() << endl;
                cout << "============================" << endl;
            };
        };
        class estudiante : public Persona {
            private:
            string carrera;
            double promedio;
            int semestre;
            // Constructor para la clase Estudiante
            public:
            estudiante(string nombr, string cedul, int eda, string carrer, double prom, int sem) 
            : Persona(nombr, cedul, eda) {
                carrera = carrer;
                promedio = prom;
                semestre = sem;
            }   
            // Getters
            string getCarrera() {
                return carrera;
            }
            double getPromedio() {
                return promedio;
            }
            int getSemestre() {
                return semestre;
            }
            // Setters
            void setCarrera(string carrer) {
                carrera = carrer;
            }
            void setPromedio(double prom) {
                if (prom < 0 || prom > 6) {
                    cout << " Invalido; el promedio no puede ser negativo." << endl;
                    promedio = prom;
                }
                else if (promedio < 3) {
                    cout << "Rendimiento es muy bajo." << endl;
                }
            }
            void setSemestre(int sem) {
                semestre = sem;
                if (sem < 1) {
                    cout << " Invalido; el semestre no puede ser negativo." << endl;
                    semestre = sem;
        }
            }
        void mostrarInfo() override {
            cout << "\n===Información del Estudiante===" << endl;
            Persona::mostrarInfo();
            cout << "Carrera: " << getCarrera() << endl;
            cout << "Promedio: " << getPromedio() << endl;
            cout << "Semestre: " << getSemestre() << endl;
            cout << "============================" << endl;
        }
    };

    class curso : public estudiante {
        private:
            string codigo;
            string nombreCurso;
            int creditos;
            string nombreProfesor;
        
        public:
            curso(string nombr, string cedul, int eda, string carr, double prom, int sem,
                  string cod, string nomCurso, int cred, string prof)
                : estudiante(nombr, cedul, eda, carr, prom, sem) {
                codigo = cod;
                nombreCurso = nomCurso;
                creditos = cred;
                nombreProfesor = prof;
            }
        
           // Getters
            string getCodigo() {
                return codigo;
            }
            string getNombreCurso() {
                return nombreCurso;
            }
            int getCreditos() {
                return creditos;
            }
            string getNombreProfesor() {
                return nombreProfesor;
            }
            // Setters
            void setCodigo(string cod) {
                codigo = cod;
            }
            void setNombreCurso(string nom) {
                nombreCurso = nom;
            }
            void setCreditos(int cred) {
                creditos = cred;
                if (creditos < 0) {
                    cout << " Invalido; el numero de creditos no puede ser negativo." << endl;
                    creditos = 0;
                }
            }
            void setNombreProfesor(string prof) {
                nombreProfesor = prof;
            }
            void mostrarInfo() override {
                cout << "\n===Información del Curso===" << endl;
                estudiante::mostrarInfo();
                cout << "Codigo: " << getCodigo() << endl;
                cout << "Nombre del curso: " << getNombreCurso() << endl;
                cout << "Creditos: " << getCreditos() << endl;
                cout << "Nombre del profesor: " << getNombreProfesor() << endl;
                cout << "============================" << endl;
            }
        };
        main () {
            cout << "\n==========Crear un profesor==========" << endl << endl;
            // Variables para el profesor
            string nomprof;
            string cedulprof;
            int edaprof;
            string especprof;
            int anoprof;
            int nEstprof;
            // pedirle los datos al usuario
            cout << "\n";
            cout<<"Ingrese los datos del profesor\n";
            cout << "Nombre del profesor: ";
            getline(cin, nomprof);
            cout << "Cédula del profesor: ";
            getline(cin, cedulprof);
            cout << "Edad del profesor: ";
            cin >> edaprof;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Especialidad del profesor: ";
            getline(cin, especprof);
            cout << "Anos de experiencia del profesor: ";
            cin >> anoprof;
            cin.ignore();
            cout << "Numero de estudiantes del profesor: ";
            cin >> nEstprof;
            cin.ignore();
            profesor profesor1(nomprof, cedulprof, edaprof, especprof, anoprof, nEstprof);
            //validar setters
            profesor1.setAno(edaprof);
            profesor1.setNúmeroEstudiantes(nEstprof);
            profesor1.mostrarInfo();
            cout << "\n\n";
            cin.ignore();
            cout << "\n==========Crear una persona==========" << endl << endl;
            // Variables para la persona
            string nombr;
            string cedul;
            int eda;
            string puesto;
            string departamento;
            double salario;
            // pedirle los datos al usuario
            cout << "\n";
            cout<<"Ingrese los datos de la persona\n";
            cout << "Nombre de la persona: ";
            getline(cin, nombr);
            cout << "Cedula de la persona: ";
            getline(cin, cedul);
            cout << "Edad de la persona: ";
            cin >> eda;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Puesto de la persona: ";
            getline(cin, puesto);
            cout << "Departamento de la persona: ";
            getline(cin, departamento);
            cout << "Salario de la persona: ";
            cin >> salario;
            cin.ignore();
            personal personal1(nombr, cedul, eda, puesto, departamento, salario);
            //validar setters
            personal1.setSalario(salario);
            personal1.mostrarInfo();
            cout << "\n\n";
            cin.ignore();
            cout << "\n==========Crear un estudiante==========" << endl << endl;
            // Variables para el estudiante
            string nomest;
            string cedulest;
            int edaest;
            string carrer;
            double prom;
            int sem;
            // pedirle los datos
            cout << "\n";
            cout<<"Ingrese los datos del estudiante\n";
            cout << "Nombre del estudiante: ";
            getline(cin, nomest);
            cout << "Cédula del estudiante: ";
            getline(cin, cedulest);
            cout << "Edad del estudiante: ";
            cin >> edaest;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Carrera del estudiante: ";
            getline(cin, carrer);
            cout << "Promedio del estudiante: ";
            cin >> prom;
            cin.ignore();
            cout << "Semestre del estudiante: ";
            cin >> sem;
            cin.ignore();
            estudiante estudiante1(nomest, cedulest, edaest, carrer, prom, sem);
            //validar setters
            estudiante1.setCarrera(carrer);
            estudiante1.setPromedio(prom);
            estudiante1.setSemestre(sem);
            estudiante1.mostrarInfo();
            cout << "\n\n";
            cin.ignore();
            cout << "\n==========Crear un curso del estudiante==========" << endl << endl;  
            // Variables para el curso
            string nomcurso;
            string cedulcurso;
            int edacurso;
            string carrcurso;
            double promcurso;
            int semcurso;
            string codcurso;
            string nomcursoco;
            int credcurso;
            string nomprofcurso;
            // pedirle los datos al usuario
            cout << "\n";
            cout<<"Ingrese los datos del curso\n";
            cout << "Nombre del curso: ";
            getline(cin, nomcurso);
            cout << "Cédula del curso: ";
            getline(cin, cedulcurso);
            cout << "Edad del curso: ";
            cin >> edacurso;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Carrera del curso: ";
            getline(cin, carrcurso);
            cout << "Promedio del curso: ";
            cin >> promcurso;
            cin.ignore();
            cout << "Semestre del curso: ";
            cin >> semcurso;
            cin.ignore();
            cout << "Codigo del curso: ";
            getline(cin, codcurso);
            cout << "Nombre del curso: " << nomcursoco << endl;
            cout << "Creditos del curso: " << credcurso << endl;
            cout << "Nombre del profesor del curso: " << nomprofcurso << endl;
            cout << "============================" << endl;
            cin.ignore();
            curso curso1(nomcurso, cedulcurso, edacurso, carrcurso, promcurso, semcurso, codcurso, nomcursoco, credcurso, nomprofcurso);
            curso1.setCarrera(carrcurso);
            curso1.setPromedio(promcurso);
            curso1.setSemestre(semcurso);  
            curso1.setCodigo(codcurso);   
            curso1.setNombreCurso(nomcursoco);   
            curso1.setCreditos(credcurso);   
            curso1.setNombreProfesor(nomprofcurso); 
            curso1.mostrarInfo();   
            cout << "\n\n";
            cin.ignore();
            
            return 0;
        }