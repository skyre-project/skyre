// name: bhkPackedNiTriStripsShape::Create  // src: GUESS (confidence: medium) (allocates 0x28-byte shape and runs its constructors)
#include "types/MemoryManager.h"
#include "types/bhkRefObject.h"
#include "types/bhkPackedNiTriStripsShape.h"
#include <intrin.h>

// Opaque_14108c6a0_tls: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14108c6a0_tls;
// Allocates and constructs a bhkPackedNiTriStripsShape (0x28 bytes) under a TLS tag scope; returns it or null.
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x35; }
    ~TagScope() { *slot = old; }
};

extern "C" int DAT_14369a278;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141826ec8[];
extern "C" char DAT_141a7faf0[];
extern "C" char DAT_141a84f60[];
extern "C" int DAT_143337858;
extern "C" int DAT_143338b50;
extern "C" int DAT_1433379d0;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

}  // namespace
extern "C" void** sub_14108c6a0() {
    Opaque_14108c6a0_tls* tls = (Opaque_14108c6a0_tls*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
    TagScope g((unsigned*)tls);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // Allocation failure: return null without constructing.
    bhkPackedNiTriStripsShape* p = (bhkPackedNiTriStripsShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
    if (!p)
        return nullptr;
    p->Construct();
    p->serializable = nullptr;
    // Each base constructor pass installs its own vtable, then bumps its static counter.
    (*(void**)p) = bhkShape_vftable;
    p->materialID = 0;
    ++bhkShape_iCount;
    (*(void**)p) = bhkShapeCollection_vftable;
    ++g_bhkListShape_ctor_count;
    (*(void**)p) = bhkPackedNiTriStripsShape_vftable;
    ++g_bhkPackedNiTriStripsShape_count;
    return (void**)p;
}
