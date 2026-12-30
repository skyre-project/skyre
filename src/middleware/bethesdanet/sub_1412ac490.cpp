// name: bnet::Callback::~Callback_1412ac490  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// Teardown thunk: release callback at +0x88/+0x80, then callback at +0x10/+0x8; returns second callback's result.
#include "types/Struct_1412817b0.h"
extern "C" __int64 sub_1412ac490(Struct_1412817b0* p) {
    __int64 r = 0;
    try {
        void (*f)(void*) = *(void (**)(void*))(&p->answerDeleter);
        if (f)
            f(p->answer);
        p->answer = 0;
        __int64 (*g)(void*) = *(__int64 (**)(void*))(&p->functionDeleter);
        if (g)
            r = g(p->function);
        p->function = 0;
    } catch (...) {
        throw;
    }
    return r;
}
