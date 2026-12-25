// bhkPlaneShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkPlaneShape.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkPlaneShape.cpp.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/bhkShape.h"
#include "types/bhkPlaneShape.h"
#include "types/MemoryManager.h"
#include "types/bhkRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" int DAT_143337858;
extern "C" int DAT_14333acb0;
extern "C" int DAT_1433388d8;
extern "C" char DAT_141826ec8[];
extern "C" char DAT_141a8d0d8[];
struct MemoryManager;
extern "C" char DAT_141a8d290[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    explicit TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x35; }
    ~TagScope() { *slot = old; }
};
}
// 140cde250
namespace {
struct TagScope_1410b19f0 {
    unsigned* slot;
    unsigned old;
    TagScope_1410b19f0(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_1410b19f0() { *slot = old; }
};
}

// sub_1410b11d0  name: bhkPlaneShape::Create  // src: GUESS (confidence: medium) (TLS-tagged 0x28-byte allocation, bhkRefObject ctor, then chained vtable sets returning the new shape)
// sub_1410b11d0: TLS-tagged allocation of a 0x28-byte bhkShape object; sets bhkShape vtables in sequence, returns it or null.
// static
bhkPlaneShape* bhkPlaneShape::Create_1410b11d0() {
    SKD_FN(1410b11d0);
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock** tlsBase = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    char* tlsBlock = (char*)tlsBase[tlsIndex];  // src: GUESS (medium)
    // Tag the per-thread slot at +0x768 for the duration of the allocation; restored on exit.
    TagScope tagScope((unsigned*)(tlsBlock + 0x768));  // src: GUESS (medium)

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);

    bhkShape* shape = (bhkShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
    bhkShape* result = shape;  // src: GUESS (high)
    if (shape) {
        shape->Construct();
        ((void**)shape)[3] = 0;
        ((void**)shape)[0] = bhkShape_vftable;
        shape->materialID = 0;
        ++bhkShape_iCount;
        ((void**)shape)[0] = bhkHeightFieldShape_vftable;
        ++g_bhkPlaneShape_count_2;
        ((void**)shape)[0] = bhkPlaneShape_vftable;
        ++g_bhkPlaneShape_count;
    } else {
        result = 0;
    }
    return (bhkPlaneShape*)result;
}

// sub_1410b19f0  name: bhkPlaneShape::Create  // src: GUESS (confidence: medium) (allocates 0x28 bytes via MemoryManager, runs bhkRefObject ctor, sets three vtables, returns object o)
// sub_1410b19f0: TLS-tagged allocation and init of a bhkPlaneShape-family object (0x28 bytes), returns it or null.
// static
bhkPlaneShape* bhkPlaneShape::Create_1410b19f0() {
    SKD_FN(1410b19f0);
    // Per-thread slot is set to tag 0x35 for the duration of the call; restored by TagScope_1410b19f0.
    unsigned tlsIndex = (*(int*)&g_tls_index);  // src: GUESS (medium)
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium)
    unsigned* tagSlot = &tlsBase->allocTag;  // src: GUESS (medium)
    TagScope_1410b19f0 tagScope(tagSlot, 0x35);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkPlaneShape* obj = (bhkPlaneShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
    if (obj) {
        obj->Construct();  // src: GUESS (low)
        obj->serializable = 0;
        // Each store overwrites the vtable pointer; the last one written is the final class.
        *(void* volatile*)obj = bhkShape_vftable;
        obj->materialID = 0;
        ++bhkShape_iCount;
        *(void* volatile*)obj = bhkHeightFieldShape_vftable;
        ++g_bhkPlaneShape_count_2;
        *(void* volatile*)obj = bhkPlaneShape_vftable;
        ++g_bhkPlaneShape_count;
    } else {
        obj = 0;
    }
    return obj;  // src: GUESS (low)
}
