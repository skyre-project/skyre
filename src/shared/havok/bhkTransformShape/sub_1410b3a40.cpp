// name: sub_1410b3a40 (bhkTransformShape factory)  // src: GUESS (confidence: medium) (allocates 0x28-byte shape, sets vtable, returns it or null)
#include "types/bhkShape.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/bhkTransformShape.h"
#include "types/MemoryManager.h"
#include "types/bhkRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141826ec8[];
extern "C" char DAT_141a8dd58[];
extern "C" int DAT_143337858;
extern "C" int DAT_143338920;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// Allocates and constructs a bhkTransformShape (0x28 bytes) under a module-TLS tag scope; returns it or null.
extern "C" bhkTransformShape* sub_1410b3a40() {
    ModuleTlsBlock** threadData = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    unsigned* tagSlot = &threadData[g_tls_index]->memContext;  // src: GUESS (medium)
    TagScope tag(tagSlot, 0x35);  // src: GUESS (medium) (restores the previous tag on scope exit)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkShape* shape = (bhkShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
    if (shape) {
        shape->Construct();  // src: GUESS (low)
        ((void**)shape)[3] = 0;  // serializable (0x18) cleared
        *(void**)shape = bhkShape_vftable;
        *(int*)((char*)shape + 0x20) = 0;  // materialID (0x20) cleared
        ++bhkShape_iCount;
        *(void**)shape = bhkTransformShape_vftable;
        ++g_bhkTransformShape_count;
    } else {
        shape = 0;
    }
    return (bhkTransformShape*)shape;  // src: GUESS (low)
}
