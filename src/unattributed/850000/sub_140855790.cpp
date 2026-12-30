// name: CombatObjectSaveLoadManager::SetObject  // src: GUESS (confidence: high) (inserts id and ref-counted CombatObject into the table; CombatObject::Save and the loader register objects with it)
#include <intrin.h>
// sub_140855790: shared-ref wrapper: addref ctl, call BSTScatterTable::Insert (sub_140855240) on self+8, release ctl.
#include <windows.h>
#include "types/NiRefObject.h"

namespace {
// Struct_140855790_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140855790_self {
    unsigned char _pad_0[0x8];
    unsigned char map[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140855790_self) == 0x10, "Struct_140855790_self layout");
}

extern "C" char BSTScatterTable_Insert_55240(char* self, unsigned* v, volatile long** ctl);  // 140855240

namespace {
struct CtlRef {
    volatile long* p;
    __forceinline CtlRef(volatile long* q) : p(q) {
        if (p) _InterlockedIncrement(p + 2);
    }
    __forceinline ~CtlRef() {
        if (p) {
            if (_InterlockedExchangeAdd(p + 2, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};
}

extern "C" int sub_140855790(Struct_140855790_self* self /* src: GUESS (high) */, unsigned key /* src: GUESS (low) */, volatile long* ctl /* src: GUESS (medium) */) {
    unsigned keyCopy = key;  // src: GUESS (low)
    volatile long* ctlCopy = ctl;  // src: GUESS (medium)
    CtlRef guard(ctl);  // src: GUESS (high)
    char insertStatus = BSTScatterTable_Insert_55240((char*)&self->map, &keyCopy, &ctlCopy);  // src: GUESS (medium)
    return insertStatus;  // src: GUESS (low)
}
