// BSScript__UnlinkedTypes__Property: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__UnlinkedTypes__Property.h
#include "types/BSScript__UnlinkedTypes__Property.h"
#include "types/UnlinkedPropertyData.h"
#include "types/Struct_1414db3c0.h"
#include <windows.h>
#include "pex7_common.h"

namespace {
// Struct_FreeFn_f: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_FreeFn_f {
    void* unk00;  // 00
};
}
namespace {
}
// 140eb1100
namespace {
struct Guard {
    void* p;
    // releases the field pointed to by p on scope exit, if set
    ~Guard() {
        if (p) BSFixedString_Release(p);
    }
};
}
extern "C" void BSScript_UnlinkedTypes_Property_Clear(void* self);
// 1414db3c0
namespace {
struct MemDtor {
    char* p;
    __forceinline ~MemDtor() {
        BSFixedString_Release(p);
    }
};
}
extern "C" void BSScript_UnlinkedTypes_InstructionStream_dtor(void* instrStream);
extern "C" void BSTArray_Clear_ba870(void* arr);
// 1403ba870
namespace {
__forceinline void FreeFn(char* f /* src: GUESS (medium) */) {
    BSScript_UnlinkedTypes_InstructionStream_dtor(f + 0xA0);
    BSTArray_Clear_ba870(f + 0x80);
    BSTArray_Clear_ba870(f + 0x60);
    BSTArray_Clear_ba870(f + 0x40);
    BSTArray_Clear_ba870(f + 0x20);
    BSFixedString_Release(f + 8);
    BSFixedString_Release(f);
    ScrapHeap_Deallocate(((Struct_FreeFn_f*)f)[-1].unk00, f - 8);  // ScrapHeap::Deallocate (header at f - 8)
}
}
namespace {
// Struct_1414db4f0_rhs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414db4f0_rhs {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xC];
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char _pad_20[0x10];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1414db4f0_rhs) == 0x38, "Struct_1414db4f0_rhs layout");
}
namespace {
struct FSTmp {
    void* h;
    __forceinline FSTmp(void* src) { BSFixedString_ctor_b1040(&h, src); }
    __forceinline ~FSTmp() { BSFixedString_Release(&h); }
};
}

// sub_1414a8050  name: BSScript::UnlinkedTypes::Property::Property  // src: LE_MAP (??0Property@UnlinkedTypes@BSScript@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1414a8050 -- UnlinkedTypes::Property ctor (0x38 body): mode=3 (read|write), typeName="", getter/setter=null,
// autoVarName="", docstring="", userFlags=0.
UnlinkedPropertyData* BSScript__UnlinkedTypes__Property::Property() {
    SKD_FN(1414a8050);
    BSScript__UnlinkedTypes__Property* self = this;
    self->permissions = 3;
    Guard g;
    g.p = &self->type;
    BSFixedString_ctor_b1040(g.p, InputEvent_QUserEvent_7eed0());
    self->getFunction = 0;
    self->setFunction = 0;
    g.p = &self->autoVar;
    BSFixedString_ctor_b1040(g.p, InputEvent_QUserEvent_7eed0());
    g.p = 0;
    BSFixedString_ctor_b1040(&self->docString, InputEvent_QUserEvent_7eed0());
    self->userFlags = 0;
    return (UnlinkedPropertyData*)self;
}

// sub_1414a8510  name: BSScript::UnlinkedTypes::Property::~Property  // src: FO4_PDB (??1Property@UnlinkedTypes@BSScript@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 7.5)
// Destructor thunk: base teardown, then member teardown calls on +0x28, +0x20, +0x8.
void BSScript__UnlinkedTypes__Property::Destruct_1414a8510() {
    SKD_FN(1414a8510);
    Struct_1414db3c0* self = (Struct_1414db3c0*)this;
    BSScript_UnlinkedTypes_Property_Clear(self);
    MemDtor d8{(char*)&self->type[0]};
    MemDtor d20{(char*)&self->autoVar[0]};
    MemDtor d28{(char*)&self->docString[0]};
}

// sub_1414db3c0  name: BSScript::UnlinkedTypes::Property::Clear  // src: FO4_PDB (?Clear@Property@UnlinkedTypes@BSScript@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 8.4)
// Property member reset ("dtor"): restores typeName/autoVar/docstring to empty, mode to 0, and frees
// the getter and setter Function objects (each 0xF0-byte arena allocation with an 8-byte header).
void BSScript__UnlinkedTypes__Property::Clear() {
    SKD_FN(1414db3c0);
    Struct_1414db3c0* self = (Struct_1414db3c0*)this;
    BSFixedString_assign_b11e0(&self->autoVar[0], GetEmptyUserEvent());
    BSFixedString_assign_b11e0(&self->type[0], &self->autoVar[0]);
    BSFixedString_assign_b11e0(&self->docString[0], InputEvent_QUserEvent_7eed0());
    self->unk30 = 0;
    char* getter = (char*)self->getFunction;  // src: GUESS (medium)
    if (getter) FreeFn(getter);
    char* setter = (char*)self->setFunction;  // src: GUESS (medium)
    if (setter) FreeFn(setter);
    self->getFunction = 0;
    self->setFunction = 0;
}

// sub_1414db4f0  name: BSScript::UnlinkedTypes::Property::Swap  // src: LE_MAP (?Swap@Property@UnlinkedTypes@BSScript@@QAEXAAU123@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// UnlinkedTypes::Property swap: +0 mode, +8 typeName, +0x10 getter, +0x18 setter, +0x20 autoVar,
// +0x28 docstring, +0x30 userFlags (BSFixedStrings swapped through a temporary).
unsigned BSScript__UnlinkedTypes__Property::Swap(Struct_1414db3c0* rhs /* src: GUESS (medium) */) {
    SKD_FN(1414db4f0);
    UnlinkedPropertyData* lhs /* src: GUESS (medium) */ = (UnlinkedPropertyData*)this;
    // mode field at +0 is swapped first
    unsigned mode = rhs->unk00;  // src: GUESS (medium) mode field at +0
    rhs->unk00 = lhs->permissions;
    lhs->permissions = mode;

    // typeName is a BSFixedString; swap via a temporary copy
    {
        FSTmp tmpName((long long*)rhs + 1);  // src: GUESS (low) BSFixedString temporary for typeName
        BSFixedString_assign_b11e0((long long*)rhs + 1, (long long*)lhs + 1);
        BSFixedString_assign_b11e0((long long*)lhs + 1, &tmpName.h);
    }

    // getter and setter are plain pointer-sized slots
    long long getter = (long long)rhs->getFunction;  // src: GUESS (low) getter slot
    rhs->getFunction = lhs->getFunction;
    *(long long*)&lhs->getFunction = getter;

    long long setter = (long long)rhs->setFunction;  // src: GUESS (low) setter slot
    rhs->setFunction = lhs->setFunction;
    *(long long*)&lhs->setFunction = setter;

    // autoVar is a BSFixedString; swap via a temporary copy
    {
        FSTmp tmpAuto((long long*)rhs + 4);  // src: GUESS (low) BSFixedString temporary for autoVar
        BSFixedString_assign_b11e0((long long*)rhs + 4, (long long*)lhs + 4);
        BSFixedString_assign_b11e0((long long*)lhs + 4, &tmpAuto.h);
    }

    // docstring is a BSFixedString; swap via a temporary copy
    {
        FSTmp tmpDoc((long long*)rhs + 5);  // src: GUESS (low) BSFixedString temporary for docstring
        BSFixedString_assign_b11e0((long long*)rhs + 5, (long long*)lhs + 5);
        BSFixedString_assign_b11e0((long long*)lhs + 5, &tmpDoc.h);
    }

    // userFlags at +0x30 are swapped, and the lhs value is returned
    unsigned rhsFlags = rhs->unk30;  // src: GUESS (medium) userFlags at +0x30
    unsigned lhsFlags = lhs->userFlags;  // src: GUESS (medium) userFlags at +0x30
    rhs->unk30 = lhsFlags;
    lhs->userFlags = rhsFlags;
    return lhsFlags;  // src: GUESS (low) lhs userFlags returned
}
