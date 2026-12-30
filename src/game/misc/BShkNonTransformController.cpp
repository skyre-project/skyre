// BShkNonTransformController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BShkNonTransformController.h
#include "types/Struct_140422250.h"
#include "types/BShkNonTransformController.h"
#include "types/NiNode.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
#include "types/NiRefObject.h"

namespace {
// Struct_140422250_arCInfo: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140422250_arCInfo {
    unsigned char _pad_0[0x54];
    unsigned char unk54[0x4];  // 54  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140422250_arCInfo) == 0x58, "Struct_140422250_arCInfo layout");
}

// Opaque_140bdd1a0_table__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bdd1a0_table__p;

namespace {
// Struct_140bdd230_arrData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdd230_arrData {
    unsigned char _pad_0[0x42];
    short floatCount;                        // 42  src: GUESS (medium)
    short floatOffset;                        // 44  src: GUESS (medium)
    unsigned char _pad_46[0x2];
};
static_assert(sizeof(Struct_140bdd230_arrData) == 0x48, "Struct_140bdd230_arrData layout");
}
extern "C" char DAT_1418bc758[];
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
// Resolve a name via sub_140fddac0, swap the refcounted handle at self+0x10 (release old), return non-null.
struct Obj;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" unsigned long long BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0
namespace {
struct StrTmp {
    char* s;
    StrTmp() {}
    ~StrTmp() { BSFixedString_Release(this); }
};
}

// sub_140422250  name: BShkNonTransformController::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BShkNonTransformController; 1 of 1 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_140422250: copy a2+0x10 into self+8, virtual dispatch slot +0x18 on (a2+0x54, a2+8), return 1
char BShkNonTransformController::Init(Struct_140422250* arCInfo /* name src: FO4_PDB */) {
    SKD_FN(140422250);
    this->source = arCInfo->source;
    ((void (*)(void*, void*, void*))(*(const BShkNonTransformController_vtbl**)this)->FindTarget)(this, ((Struct_140422250_arCInfo*)arCInfo)->unk54, arCInfo->unk08);
    return 1;
}

namespace {
// a counted reference to the controller's target; src: SHAPE
struct ControllerTargetPointer {
    NiNode* node;
    ~ControllerTargetPointer() {
        NiNode* old = node;
        if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
            old->DeleteThis();
    }
};
struct NonTransformControllerPart {
    void* vtbl;                      // 00
    unsigned long long unk08;        // 08
    ControllerTargetPointer target;  // 10
    ~NonTransformControllerPart() { vtbl = BShkNonTransformController_vftable; }
    static void operator delete(void* p, size_t size) { operator_delete_sized(p, (unsigned int)size); }
};
}

// sub_140422720  name: BShkNonTransformController::`scalar deleting destructor'  // src: LE_MAP (??_GBShkNonTransformController@@UAEPAXI@Z, matched by vtable slot 0x0 of BShkNonTransformController)
// body: MUDCRAB (gamebryo/nianimation/BShkNonTransformController_422720.cpp)
BShkNonTransformController* BShkNonTransformController::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(140422720);
    ((NonTransformControllerPart*)this)->~NonTransformControllerPart();
    if ((freeSelf & 1) != 0)
        NonTransformControllerPart::operator delete(this, 0x18);
    return this;
}

// sub_140422c20  name: BShkNonTransformController::~BShkNonTransformController  // src: GUESS (confidence: medium) (dtor comment in file header)
// BShkNonTransformController dtor: reset vptr, release refcounted member at +0x10.
void BShkNonTransformController::Destruct() {
    SKD_FN(140422c20);
    try {
        (*(void**)this) = BShkNonTransformController_vftable;
        NiNode* member = this->target;  // src: GUESS (medium) (refcounted member at +0x10)
        if (member) {
            volatile long* refCount = (volatile long*)&member->_refCount;  // src: GUESS (medium) (refcount at +8 of member)
            // Last reference: call the member's release slot (vtbl +8).
            if (_InterlockedExchangeAdd(refCount, -1) == 1)
                member->DeleteThis();
        }
    } catch (...) {
        throw;
    }
}

// sub_140bdd1a0  name: BShkNonTransformController::FindTarget  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of BShkNonTransformController; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
bool BShkNonTransformController::FindTarget(const char* apName /* name src: FO4_PDB */, Opaque_140bdd1a0_table__p* table__p) {
    SKD_FN(140bdd1a0);
    Obj* table /* src: GUESS (low) */ = (Obj*)table__p;
    if (apName && *apName) {
        StrTmp tmpStr;  // src: GUESS (low)
        char** nameKey = (char**)BSFixedString_ctor_b0f90(&tmpStr, apName);  // src: GUESS (low)
        unsigned long long resolved = BSUtilities_GetObjectByName(table, nameKey, true);  // src: GUESS (medium)
        NiNode* oldNode = this->target;  // src: GUESS (medium)
        if (((volatile long*)oldNode) != (volatile long*)resolved) {
            if (resolved)
                _InterlockedIncrement((volatile long*)&((NiRefObject*)resolved)->_refCount);
            *(unsigned long long*)&this->target = resolved;
            // Release the previous handle; delete when the last reference drops.
            if (oldNode && _InterlockedExchangeAdd((volatile long*)oldNode + 2, -1) == 1)
                oldNode->DeleteThis();
        }
    }
    return this->target != nullptr;
}

// sub_140bdd230  name: BShkFloatController::GetRawValue  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BShkFloatController::GetRawValue: gives the float with the controller's index from the animation output, 0 if there are fewer; the Sync functions of the derived controllers call it)
// sub_140bdd230: bounds-checked float fetch: idx = a1[+8]; if idx >= (short)(*a2)[+0x42] return 0, else the float at
// *a2 + (short)(*a2)[+0x44] + idx*4.
float BShkNonTransformController::GetFloatAtIndex(void** arrRef /* src: GUESS (low) */) {
    SKD_FN(140bdd230);
    Struct_140bdd230_arrData* arrData = (Struct_140bdd230_arrData*)*arrRef;  // src: GUESS (low)
    uint32_t idx = this->source;  // src: GUESS (medium)
    // count is a signed 16-bit field; the compare is done unsigned
    if (idx >= (unsigned)(int)arrData->floatCount) return 0.0f;
    return ((float*)((char*)arrData + arrData->floatOffset))[idx];
}
