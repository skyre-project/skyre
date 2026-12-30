// name: bnet::Callback::~Callback_1412abf70  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// sub_1412abf70: release two callback slots (+0x88/+0x80 and +0x10/+0x8), returning the second callback's result
#include "types/Struct_1412817b0.h"
extern "C" long long sub_1412abf70(Struct_1412817b0* p) {
    try {
        void (*f)(void*) = *(void (**)(void*))(&p->answerDeleter);
        if (f)
            f(p->answer);
        p->answer = 0;
        long long (*g)(void*) = *(long long (**)(void*))(&p->functionDeleter);
        long long r = 0;
        if (g)
            r = g(p->function);
        p->function = 0;
        return r;
    } catch (...) {
        throw;
    }
}
