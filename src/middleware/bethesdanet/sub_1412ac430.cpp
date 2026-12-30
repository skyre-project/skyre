// name: bnet::Callback::~Callback_1412ac430  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// Releases two callback slots: calls (ctx) handler at +0x88/+0x80 then +0x10/+0x8, zeroing ctx and returning the second call's result.
#include "types/Struct_1412817b0.h"
typedef void* (*sub_cb_t)(void*);

extern "C" void* sub_1412ac430(Struct_1412817b0* a) {
    void* r = 0;
    try {
        sub_cb_t f = *(sub_cb_t*)&a->answerDeleter;
        if (f)
            f(a->answer);
        a->answer = 0;
        sub_cb_t g = *(sub_cb_t*)&a->functionDeleter;
        if (g)
            r = g(a->function);
        a->function = 0;
    } catch (...) {
        throw;
    }
    return r;
}
