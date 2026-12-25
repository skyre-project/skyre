// name: bnet::Callback::~Callback_1412ac370  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
#include "types/Struct_1412817b0.h"
typedef void* (*sub_1412ac370_fn)(void*);
extern "C" void* sub_1412ac370(Struct_1412817b0* p) {
    try {
        sub_1412ac370_fn f = *(sub_1412ac370_fn*)&p->unk88;
        if (f)
            f(p->unk80);
        p->unk80 = 0;
        sub_1412ac370_fn g = *(sub_1412ac370_fn*)&p->unk10;
        void* result = (void*)g;
        if (g)
            result = g(p->unk08);
        p->unk08 = 0;
        return result;
    } catch (...) {
        throw;
    }
}
