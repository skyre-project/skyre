// ObjectListItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ObjectListItem.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ObjectListItem.cpp.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/ObjectListItem.h"
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
namespace {
struct Ref {
    char* p;
    ~Ref() {
        if (p) {
            char* target = p + 0x20;  // src: GUESS (low)
            if ((_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
                ((NiRefObject*)target)->DeleteThis();
        }
    }
};
}

// sub_1404512e0  name: ObjectListItem::operator==  // src: FO4_PDB (??8ObjectListItem@@QEBA_NAEBV0@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 6.9)
// Compares two handle-bearing records (fields at +0x10 handle, +0x18/+0x20/+0x24/+0x28/+0x2C), releasing both lookup refs.
bool ObjectListItem::operator==(ObjectListItem* other /* src: GUESS (medium) */) {
    SKD_FN(1404512e0);
    volatile unsigned state = 0;  // src: GUESS (low)
    Ref otherRef;  // src: GUESS (medium)
    otherRef.p = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&other->ref, &otherRef.p);
    state = 1;
    Ref selfRef;  // src: GUESS (medium)
    selfRef.p = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&this->ref, &selfRef.p);
    bool equal;  // src: GUESS (high)
    if (selfRef.p == otherRef.p &&
        this->object == other->object &&
        (unsigned)this->acquireType == (unsigned)other->acquireType &&
        (unsigned)this->amount == (unsigned)other->amount &&
        (*(float*)&other->sortDist) == (*(float*)&this->sortDist) &&
        other->aiDistanceRadiusMinLocation == this->aiDistanceRadiusMinLocation)
        equal = true;
    else
        equal = false;
    state = 1;
    return equal;  // src: GUESS (low)
}
