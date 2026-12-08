#ifndef PROCESO_H
#define PROCESO_H
#include <string>
using namespace std;
class proceso
{
    public:
        proceso();
        virtual ~proceso();
        void SettimeBL() { time_blck_left++; }
        int GettimeBL() { return time_blck_left; }
        void SettimeB()
        {
            time_blck = 5;
            time_blck_left = 0;
        }
        int GettimeB() { return time_blck; }
        string Getprogramador() { return programador; }
        void Setprogramador(string val) { programador = val; }
        char Getoperacion() { return operacion; }
        void Setoperacion(char val) { operacion = val; }
        int *Getoperandos() { return operandos; }
        void Setoperandos(int val_1, int val_2)
        {
            operandos[0] = val_1;
            operandos[1] = val_2;
        }
        int Getresultado()
        {
            switch(operacion)
            {
            case '+':
                resultado = operandos[0] + operandos[1];
                break;
            case '-':
                resultado = operandos[0] - operandos[1];
                break;
            case '/':
                resultado = operandos[0] / operandos[1];
                break;
            case '*':
                resultado = operandos[0] * operandos[1];
                break;
            }
            return resultado;
        }
        bool Getresponse_bool() { return response_bool; }
        int Getresponse_nominal() { return response_nominal; }
        void Setresponse_nominal(int n) { response_nominal = n; }
        int Getresponse() { return response; }
        void Setresponse(int n) { response = n; response_bool = true; }
        int Getends() { return ends; }
        void Setends(int n) { ends = n; }
        int Getking() { return king; }
        void Setking() { king = ends - arrival; }
        int Getestimated() { return estimated; }
        void Setestimated(int n) { estimated = n; }
        int Getexec() { return exec; }
        void Setexec() { exec = estimated - time; }
        void Setarrival_nominal(int n) { arrival_nominal = n; }
        int Getarrival_nominal() { return arrival_nominal; }
        void Setblocked_nominal(int n) { blocked += n; }
        void Setblocked() { blocked += 5; }
        void Setblocked(int n, int m, int o) { blocked = n + m - o; }
        int Getblocked() { return blocked; }
        void Setarrival(int n) { arrival = n; }
        int Getarrival() { return arrival; }
        int Gettime() { return time; }
        void Settime(int& val) { time = val; }
        void Countdown() { time--; }
        int Getid() { return id; }
        void Setid(int val) { id = val; }
        int Gettime_left() { return time_left; }
        void Settime_left() { time_left++; }


    protected:

    private:
        bool response_bool = false;
        int response, estimated, response_nominal, arrival_nominal, arrival, blocked = 0;
        string programador;
        char operacion;
        int operandos[2];
        int ends, king, exec, time, time_left, resultado, time_blck, time_blck_left, id;
};

#endif // PROCESO_H
