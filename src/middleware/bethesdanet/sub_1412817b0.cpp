// name: bnet::Callback::~Callback_1412817b0  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// locals: src: GUESS (confidence: medium) (named from their use)
// Clears two callback slots (+0x80/+0x88 and +0x8/+0x10) and returns the second callback's result.
#include "types/Struct_1412817b0.h"
extern "C" long long sub_1412817b0(Struct_1412817b0* p) {
    try {
        void (*destroyFn)(void*) = *(void (**)(void*))(&p->answerDeleter);
        if (destroyFn)
            destroyFn(p->answer);
        p->answer = 0;
        long long (*r)(void*) = *(long long (**)(void*))(&p->functionDeleter);
        long long res = 0;
        if (r)
            res = r(p->function);
        p->function = 0;
        return res;
    } catch (...) {
        throw;
    }
}
