// name: bhkPackedNiTriStripsShape::Create  // src: GUESS (confidence: medium) (allocates 0x28-byte shape, constructs under TLS tag)
// Allocates and constructs a bhkPackedNiTriStripsShape (0x28 bytes) under a TLS tag scope; returns it or null.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/bhkRefObject.h"
#include "types/bhkPackedNiTriStripsShape.h"
#include <intrin.h>

extern "C" volatile int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_143337858;
extern "C" int DAT_143338b50;
extern "C" int DAT_1433379d0;
extern "C" char DAT_141826ec8[];
extern "C" char DAT_141a7faf0[];
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_141a84f60[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x35; }
    ~TagScope() { *slot = old; }
};
}

extern "C" bhkPackedNiTriStripsShape* sub_14108bec0() {
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) (index into TLS slot array)
    ModuleTlsBlock** tlsBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TLS array from gs:[0x58])
    unsigned* tagSlot = &tlsBlock[tlsIndex]->allocTag;  // src: GUESS (medium) (per-thread memory tag)
    TagScope guard(tagSlot);

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);

    bhkPackedNiTriStripsShape* shape = (bhkPackedNiTriStripsShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (high) (0x28-byte allocation)
    if (shape) {
        shape->Construct();  // src: GUESS (low)
        shape->serializable = 0;
        (*(void**)shape) = bhkShape_vftable;
        shape->materialID = 0;
        ++bhkShape_iCount;
        (*(void**)shape) = bhkShapeCollection_vftable;
        ++g_bhkListShape_ctor_count;
        (*(void**)shape) = bhkPackedNiTriStripsShape_vftable;
        ++g_bhkPackedNiTriStripsShape_count;
    } else {
        shape = 0;
    }
    return shape;  // src: GUESS (low)
}
