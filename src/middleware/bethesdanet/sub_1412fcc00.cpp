// name: bnet::User::StartDestroy  // src: GUESS (confidence: low) (move-out a refcounted handle at *a2, addref, call bnet::User::Destroy, release the moved handle)
#include <windows.h>
#include <intrin.h>

extern "C" void bnet_User_Destroy(void* p);  // 141306510

namespace {
struct SP {
    void* obj;
    char* ctrl;
};
struct Rel {
    SP s;
    ~Rel() {
        if (s.ctrl) {
            if (_InterlockedExchangeAdd((volatile long*)(s.ctrl + 8), -1) == 1) {
                void** vt = *(void***)s.ctrl;
                ((void (*)(void*))vt[0])(s.ctrl);
                if (_InterlockedExchangeAdd((volatile long*)(s.ctrl + 0xC), -1) == 1) {
                    vt = *(void***)s.ctrl;
                    ((void (*)(void*))vt[1])(s.ctrl);
                }
            }
        }
    }
};
}

// sub_1412fcc00: move-out a refcounted handle at *a2, addref, call sub_141306510, release the moved handle.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1412fcc00(void* unusedArg /* src: GUESS (low) */, void* userPtr /* src: GUESS (medium) */) {
    Rel g;
    g.s = *(SP*)userPtr;
    ((SP*)userPtr)->obj = 0;
    ((SP*)userPtr)->ctrl = 0;
    SP userRef = {0, 0};
    if (g.s.ctrl)
        _InterlockedIncrement((volatile long*)(g.s.ctrl + 8));
    userRef = g.s;
    bnet_User_Destroy(&userRef);
}
