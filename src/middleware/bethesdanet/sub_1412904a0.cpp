// name: bnet::Account::HasUserFlag  // src: GUESS (confidence: low) (Calls bnet::UserRegistry::FindSession to fill an object/control pair, compares obj to DAT_143351490, else calls bnet::Session::IsLoggedIn_Locked)
#include <intrin.h>
// Calls sub_141306f00 to fill an object/control pair, compares obj to DAT_143351490, else calls sub_141308e90; releases the control block on exit.
#include <windows.h>

extern "C" void bnet_UserRegistry_FindSession(void* out, void* a);  // 141306f00
extern "C" unsigned char bnet_Session_IsLoggedIn_Locked(long long obj);  // 141308e90
extern "C" long long DAT_143351490;

namespace {
struct SPRef {
    long long obj;
    volatile long* ctrl;
    ~SPRef() {
        if (ctrl) {
            if (_InterlockedExchangeAdd(ctrl + 2, -1) == 1) {
                (**(void(__fastcall***)(volatile long*))ctrl)(ctrl);
                if (_InterlockedExchangeAdd(ctrl + 3, -1) == 1)
                    (*(void(__fastcall**)(volatile long*))(*(long long*)ctrl + 8))(ctrl);
            }
        }
    }
};
}

extern "C" unsigned char sub_1412904a0(void* a) {
    SPRef r;
    bnet_UserRegistry_FindSession(&r, a);
    unsigned char v;
    if (r.obj == DAT_143351490)
        v = 0;
    else
        v = bnet_Session_IsLoggedIn_Locked(r.obj);
    return v;
}
