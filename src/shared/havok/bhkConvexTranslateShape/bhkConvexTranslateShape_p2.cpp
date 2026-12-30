// bhkConvexTranslateShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkConvexTranslateShape.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkConvexTranslateShape.cpp.
#include "types/bhkRefObject.h"
#include "types/bhkConvexTranslateShape.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" char DAT_141826ec8[];
extern "C" char DAT_141827e28[];
extern "C" char DAT_141827fe0[];
extern "C" char DAT_141a8c278[];
extern "C" int DAT_143337858;
extern "C" int DAT_1433378c8;
extern "C" int DAT_1433378e0;
extern "C" int DAT_143338878;
extern "C" int DAT_14369a278;
extern "C" int DAT_14369ac98;
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
extern "C" __declspec(thread) unsigned cellaudit_tls768;
// module TLS +0x768: the allocation-tag word
namespace {
struct TagScope_1410ae000 {
    unsigned old;
    explicit TagScope_1410ae000(unsigned v) : old(cellaudit_tls768) { cellaudit_tls768 = v; }
    ~TagScope_1410ae000() { cellaudit_tls768 = old; }
};
}

// sub_1410ae090  name: bhkConvexTranslateShape::bhkConvexTranslateShape  // src: GUESS (confidence: high) (calls base ctor bhkRefObject, sets vtable chain, zeroes fields, returns this; called by Allocate)
// sub_1410ae090: bhkConvexTranslateShape-chain ctor (base ctor, field init, vptr chain, refcount-style counter bumps); returns this.
bhkConvexTranslateShape* bhkConvexTranslateShape::Construct() {
    SKD_FN(1410ae090);
    this->bhkRefObject::Construct();
    (*(void**)this) = bhkShape_vftable;
    this->serializable = nullptr;
    // materialID is a 4-byte array; zeroed as one uint32
    this->materialID = 0;
    ++bhkShape_iCount;
    (*(void**)this) = bhkSphereRepShape_vftable;
    ++bhkSphereRepShape_iCount;
    (*(void**)this) = bhkConvexShape_vftable;
    ++bhkConvexShape_iCount;
    (*(void**)this) = bhkConvexTranslateShape_vftable;
    ++g_bhkConvexTranslateShape_count;
    return this;
}

// sub_1410ad850  name: bhkConvexTranslateShape::Create  // src: GUESS (confidence: medium) (allocates 0x28 bytes from MemoryManager, runs a post-init on the block, returns it under the folder')
// sub_1410ad850: set TLS tag 0x35 at +0x768, allocate 0x28 bytes from MM singleton, post-process via sub_1410ae090, restore tag.
// static
bhkConvexTranslateShape* bhkConvexTranslateShape::Create_1410ad850() {
    SKD_FN(1410ad850);
    unsigned tlsSlotIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsSlotIndex * 8);  // src: GUESS (medium)
    // Tag the thread-local block while allocating; restored by the guard's destructor.
    TagScope tagGuard((int*)&tlsBlock->memContext, 0x35);  // src: GUESS (high)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // MemoryManager allocation of 0x28 bytes.
    bhkConvexTranslateShape* block = (bhkConvexTranslateShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
    if (block)
        block = block->Construct();  // src: GUESS (low)
    return block;  // src: GUESS (low)
}

// sub_1410ae000  name: bhkConvexTranslateShape::Allocate  // src: GUESS (confidence: medium) (0x28 is sizeof(bhkConvexTranslateShape))
// sub_1410ae000: MM-lazy-init allocate 0x28 bytes under TLS tag 0x35, then post-init if non-null.
// static
bhkConvexTranslateShape* bhkConvexTranslateShape::Allocate() {
    SKD_FN(1410ae000);
    TagScope_1410ae000 tagScope(0x35);  // src: GUESS (medium) sets the allocation tag for the scope
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkConvexTranslateShape* block = (bhkConvexTranslateShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(bhkConvexTranslateShape), 0, false);  // src: GUESS (medium) raw storage for the object
    if (block)
        block = block->Construct();  // src: GUESS (low) post-init of the new object
    return block;  // src: GUESS (low)
}
