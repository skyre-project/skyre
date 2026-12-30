// bhkBlendController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkBlendController.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/NiTimeController.h"
#include "types/bhkBlendController.h"
#include <intrin.h>
#include "types/NiStream.h"
#include <windows.h>
#include "types/NiBinaryStream.h"
#include "types/NiObjectNET.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1410c17a0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410c17a0_rtti {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410c17a0_rtti) == 0x10, "Struct_1410c17a0_rtti layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a917c0[];
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    explicit TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x3f; }
    ~TagScope() { *slot = old; }
};
}
namespace {
extern "C" __declspec(thread) unsigned tls_memContext;
struct TagScope_1410c1540 {
    unsigned old;
    TagScope_1410c1540(unsigned v) : old(tls_memContext) { tls_memContext = v; }
    ~TagScope_1410c1540() { tls_memContext = old; }
};
}
extern "C" char DAT_14331c4a8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// 140cde250
namespace {
struct TagScope_1410c16c0 {
    volatile int* p;
    int old;
    __forceinline TagScope_1410c16c0(volatile int* q) : p(q), old(*q) { *q = 0x3f; }
    ~TagScope_1410c16c0() { *p = old; }
};
}
// 140cde250
namespace {
struct TagScope_1410c1820 {
    volatile int* p;
    int old;
    __forceinline TagScope_1410c1820(volatile int* q /* src: GUESS (low) */) : p(q), old(*q) { *q = 0x3f; }
    ~TagScope_1410c1820() { *p = old; }
};
}

// sub_1410c1400  name: bhkBlendController::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// Allocates a bhkBlendController (0x48 bytes) under the TLS tag guard, runs sub_140ef7cf0 on it, and returns it.
bhkBlendController* bhkBlendController::CreateClone(void* cloning /* src: GUESS (low) */) {
    SKD_FN(1410c1400);
    unsigned idx = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[idx];  // src: GUESS (medium)
    TagScope tag((unsigned*)&tls->memContext);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkBlendController* clone = (bhkBlendController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48ull, 0u, false);  // src: GUESS (medium)
    if (clone) {
        // NiTimeController base ctor, then install the vtable
        clone->NiTimeController::Construct();  // src: GUESS (low)
        (*(void**)clone) = bhkBlendController_vftable;
    } else {
        clone = nullptr;
    }
    *tag.slot = 0x3f;
    this->CopyMembers(clone, (clib::BSTScatterTable*)cloning);  // src: GUESS (low)
    return clone;  // src: GUESS (low)
}

// sub_1410c1540  name: bhkBlendController::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// sub_1410c1540: set TLS tag 0x3f, call sub_140ef7e30, read a count via vtable, then read 12-byte records in a loop.
void bhkBlendController::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(1410c1540);
    TagScope_1410c1540 tag(0x3F);
    this->NiTimeController::LoadBinary(stream);
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium) (stream's input stream field)
    unsigned recordCount = 0;  // src: GUESS (medium) (out count for first read)
    int recordCountSize = 4;  // src: GUESS (medium) (in/out size for first read)
    int readResult = (*(int (**)(void*, unsigned*, unsigned, int*, int))(&binStream->_readFn))(binStream, &recordCount, 4u, &recordCountSize, 1);  // src: GUESS (medium) (return value of the read)
    *(int*)&binStream->_absoluteCurrentPos += readResult;
    for (unsigned recordIndex = 0; recordIndex < recordCount; ++recordIndex) {  // src: GUESS (medium) (record loop index)
        binStream = stream->iStr;
        char recordBuf[64];  // src: GUESS (low) (scratch for a 12-byte record)
        readResult = (*(int (**)(void*, void*, unsigned, void*, int))(&binStream->_readFn))(binStream, recordBuf, 0xCu, nullptr, 0);
        *(int*)&binStream->_absoluteCurrentPos += readResult;
    }
    return;  // src: GUESS (low)
}

// sub_1410c1650  name: bhkBlendController::SaveBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of NiObject; 188 of 190 other sourced functions in this slot have the name)
// sub_1410c1650: calls sub_140ef8040, then invokes obj->fn18(obj, &zero, 4, &four, 1) and accumulates the result into obj->+8.
void bhkBlendController::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(1410c1650);
    this->NiTimeController::SaveBinary(stream);
    NiBinaryStream* outStream = stream->oStr;  // src: GUESS (medium) (the oStr field of the stream)
    int zero = 0;  // src: GUESS (medium) (buffer argument, value 0)
    int four = 4;  // src: GUESS (medium) (count argument, value 4)
    // write callback is stored in the stream object at _writeFn
    int written = ((int (*)(void*, int*, int, int*, int))outStream->_writeFn)(outStream, &zero, 4, &four, 1);  // src: GUESS (medium) (return value of the stream call)
    *(int*)&outStream->_absoluteCurrentPos += written;
    return;  // src: GUESS (low)
}

// sub_1410c17a0  name: bhkBlendController::TargetIsRequiredType  // src: FNV_XBOX_PDB (vtable slot 0x2e of bhkBlendController, by order between named slots)
bool bhkBlendController::TargetIsRequiredType() {
    SKD_FN(1410c17a0);
    NiObjectNET* target = this->target;
    if (!target) return 0;
    Struct_1410c17a0_rtti* rtti = (Struct_1410c17a0_rtti*)target->GetRTTI();  // src: GUESS (medium)
    if (!rtti) return 0;
    while ((char*)rtti != NiAVObject_ms_RTTI) {
        rtti = (Struct_1410c17a0_rtti*)rtti->next;
        if (!rtti) return 0;
    }
    return 1;
}

// sub_1410c17f0  name: bhkBlendController::bhkBlendController  // src: GUESS (confidence: high) (calls base NiTimeController ctor, then sets __vftable to the class vtable, returns this)
bhkBlendController* bhkBlendController::Construct() {
    SKD_FN(1410c17f0);
    this->NiTimeController::Construct();
    (*(void**)this) = bhkBlendController_vftable;
    return this;
}

// sub_1410c18d0  name: bhkBlendController::~bhkBlendController  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkBlendController, by order between named slots)
// Scalar deleting destructor: runs base dtor sub_140ef82c0, frees 0x48-byte block if flags&1, returns this.
bhkBlendController* bhkBlendController::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1410c18d0);
    // base dtor first, then optional free of the object block
    this->dtor();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x48);
    return this;
}

// sub_1410c16c0  name: bhkBlendController::CreateInstance  // src: GUESS (confidence: medium) (allocates 0x48-byte block, runs NiTimeController ctor, installs bhkBlendController vtable; clone of )
// sub_1410c16c0: cloned from sub_1410c1820 (same instruction shape; address references re-pointed by shapeclone.py)
// static
bhkBlendController* bhkBlendController::CreateInstance() {
    SKD_FN(1410c16c0);
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium) per-thread TLS block base
    unsigned long long idx = g_tls_index;  // src: GUESS (low) TLS slot index
    volatile int* tagFlags = (volatile int*)(*(char**)(tls + idx * 8) + 0x768);  // src: GUESS (low) per-thread tag slot
    TagScope_1410c16c0 tagScope(tagFlags);  // src: GUESS (high) RAII restore of tag slot
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkBlendController* block = (bhkBlendController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (high) 0x48 == sizeof(bhkBlendController)
    if (block) {
        block->NiTimeController::Construct();  // src: GUESS (low)
        (*(void**)block) = bhkBlendController_vftable;  // install the bhkBlendController vtable
    } else {
        block = 0;
    }
    return block;  // src: GUESS (low)
}

// sub_1410c1820  name: bhkBlendController::Create  // src: GUESS (confidence: medium) (allocates 0x48-byte bhkBlendController, sets vtable)
// static
bhkBlendController* bhkBlendController::Create() {
    SKD_FN(1410c1820);
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    unsigned long long idx = g_tls_index;  // src: GUESS (medium)
    volatile int* tagSlot = (volatile int*)(*(char**)(tls + idx * 8) + 0x768);  // src: GUESS (medium)
    TagScope_1410c1820 g(tagSlot);  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkBlendController* alloc = (bhkBlendController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (high)
    bhkBlendController* result = alloc;  // src: GUESS (high)
    if (alloc) {
        alloc->NiTimeController::Construct();
        (*(void**)result) = bhkBlendController_vftable;  // installs the bhkBlendController vtable
    } else {
        result = 0;
    }
    return result;
}
