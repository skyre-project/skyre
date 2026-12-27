// ExtraInfoGeneralTopic: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraInfoGeneralTopic.h
#include "types/MemoryManager.h"
#include "types/ExtraInfoGeneralTopic.h"
#include <windows.h>

namespace {
// Struct_14018f360_infoGen: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14018f360_infoGen {
    unsigned char _pad_0[0x48];
    char unk48;  // 48
};
static_assert(sizeof(Struct_14018f360_infoGen) == 0x49, "Struct_14018f360_infoGen layout");
}

// Opaque_1401817b0_infoData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401817b0_infoData;

// Opaque_1401817b0_payloadMem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401817b0_payloadMem;
extern "C" char DAT_1417ed3b0[];
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* sub_1405ed6b0(void* p);
extern "C" char DAT_1417e5f20[];
extern "C" void sub_1405edc00(void*);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1401817b0  name: ExtraInfoGeneralTopic::ExtraInfoGeneralTopic  // src: LE_MAP (??0ExtraInfoGeneralTopic@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 14.7, gap 5.4)
// ExtraInfoGeneralTopic ctor: sets vptr, lazily allocates 0x58-byte payload via MM and initialises it.
ExtraInfoGeneralTopic* ExtraInfoGeneralTopic::Construct() {
    SKD_FN(1401817b0);
    Opaque_1401817b0_infoData* infoData = 0;  // src: GUESS (medium)
    try {
        this->next = 0;
        (*(void**)(this)) = ExtraInfoGeneralTopic_vftable;
        // one-time init guard for the memory manager
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_1401817b0_payloadMem* payloadMem = (Opaque_1401817b0_payloadMem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, false);  // src: GUESS (medium)
        if (payloadMem)
            infoData = (Opaque_1401817b0_infoData*)sub_1405ed6b0(payloadMem);
        this->infoGen = infoData;
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_140181860  name: ExtraInfoGeneralTopic::~ExtraInfoGeneralTopic  // src: EXE (RTTI ExtraInfoGeneralTopic; destructor stores vtbl_1417ed3b0)
// ExtraInfoGeneralTopic::~ExtraInfoGeneralTopic: clear flag, free held object (size 0x58), set BSExtraData vtable.
void** ExtraInfoGeneralTopic::Destruct() {
    SKD_FN(140181860);
    // vtable slot 0 is set first; the held object is then released if present
    *((void**)this) = ExtraInfoGeneralTopic_vftable;
    *((char*)((void**)this)[2] + 0x48) = 0;
    Opaque_1401817b0_infoData* heldObj = (Opaque_1401817b0_infoData*)((void**)this)[2];  // src: GUESS (medium)
    if (heldObj) {
        sub_1405edc00(heldObj);
        operator_delete_sized(heldObj, 0x58);
        *((void**)this) = BSExtraData_vftable;
    } else {
        *((void**)this) = BSExtraData_vftable;
    }
    return (void**)BSExtraData_vftable;
}

// sub_14018f360  name: ExtraInfoGeneralTopic::~ExtraInfoGeneralTopic  // src: COMMONLIB (vtable slot 0x0: ~ExtraInfoGeneralTopic() override)
// ExtraInfoGeneralTopic scalar deleting dtor: reset vptrs, free owned 0x58 object, optionally free this (0x18).
ExtraInfoGeneralTopic* ExtraInfoGeneralTopic::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(14018f360);
    (*(const ExtraInfoGeneralTopic_vtbl**)(this)) = (const ExtraInfoGeneralTopic_vtbl*)ExtraInfoGeneralTopic_vftable;
    ((Struct_14018f360_infoGen*)this->infoGen)->unk48 = 0;
    Opaque_1401817b0_infoData* infoGen = (Opaque_1401817b0_infoData*)this->infoGen;
    if (infoGen) {
        // BSSimpleList dtor on the owned object, then free its 0x58-byte block
        sub_1405edc00(infoGen);
        operator_delete_sized(infoGen, 0x58);
    }
    (*(const ExtraInfoGeneralTopic_vtbl**)(this)) = (const ExtraInfoGeneralTopic_vtbl*)BSExtraData_vftable;
    // scalar deleting dtor: bit 0 of the flag means free this object
    if ((freeSelf & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}
