// name: bnet::Callback::~Callback_1412ac370  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
#include "types/Struct_1412817b0.h"
typedef void* (*sub_1412ac370_fn)(void*);
extern "C" void* sub_1412ac370(Struct_1412817b0* p) noexcept {
    try {
        sub_1412ac370_fn f = *(sub_1412ac370_fn*)&p->answerDeleter;
        if (f)
            f(p->answer);
        p->answer = 0;
        sub_1412ac370_fn g = *(sub_1412ac370_fn*)&p->functionDeleter;
        void* result = (void*)g;
        if (g)
            result = g(p->function);
        p->function = 0;
        return result;
    } catch (...) {
        throw;
    }
}
