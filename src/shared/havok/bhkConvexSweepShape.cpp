// bhkConvexSweepShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkConvexSweepShape.h
#include "types/MemoryManager.h"
#include "types/bhkConvexShape.h"
#include "types/bhkConvexSweepShape.h"
#include "types/NiStream.h"
#include "types/bhkSerializable.h"
#include "types/ScrapHeap.h"
#include <intrin.h>
#include "types/bhkRefObject.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct NiStream;

namespace {
// Struct_1410ac640_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410ac640_record {
    unsigned int unk00;                 // 00
    float radius;                        // 04  src: GUESS (low)
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
};
static_assert(sizeof(Struct_1410ac640_record) == 0x18, "Struct_1410ac640_record layout");
}
extern "C" long long NiStream_ResolveLinkID(NiStream*);  // 140ee5310
extern "C" unsigned int* bhkConvexShape_LoadBinary(bhkConvexShape*, NiStream*);  // 141083c10
extern "C" char DAT_141a8bb98[];
extern "C" void bhkSerializable_Kill(bhkSerializable* self);  // 141082b90
extern "C" void** bhkConvexShape_dtor_83bd0(bhkConvexShape* self) throw(...);  // 141083bd0
extern "C" unsigned int DAT_14369a278;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_1433378e4;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
namespace {
__forceinline char* tlsBase() {
    char** arr = (char**)__readgsqword(0x58);
    return arr[g_tls_index];
}

struct TagScope {
    unsigned* slot;
    unsigned old;
    explicit TagScope(unsigned v) {
        slot = (unsigned*)(tlsBase() + 0x768);
        old = *slot;
        *slot = v;
    }
    ~TagScope() { *slot = old; }
};
}
namespace {
struct TagScope_1410ac720 {
    int* p;
    int old;
    explicit TagScope_1410ac720(int v) {
        p = (int*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);
        old = *p;
        *p = v;
    }
    ~TagScope_1410ac720() { *p = old; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
struct MemoryManager;
extern "C" int DAT_143337858;
extern "C" int DAT_1433378c8;
extern "C" int DAT_1433378e0;
extern "C" char DAT_141826ec8[];
extern "C" char DAT_141827e28[];
extern "C" char DAT_141827fe0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {
struct TagScope_1410ac550 {
    int* slot;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    TagScope_1410ac550(int* s /* src: GUESS (medium) */, int v /* src: GUESS (medium) */) : slot(s), old(*s) { *s = v; }
    ~TagScope_1410ac550() { *slot = old; }
};
}

// sub_1410ac480  name: bhkConvexSweepShape::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// sub_1410ac480: call helpers on (a1,a2), then tail-dispatch a2's vtable slot 0x50 with (a2, helper result).
void bhkConvexSweepShape::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(1410ac480);
    // Helper result is passed on to the stream's ChangeObject slot (0x50 = slot 0x0A).
    long long changeArg = NiStream_ResolveLinkID(stream);  // src: GUESS (low)
    bhkConvexShape_LoadBinary(this, stream);
    return (void)(((long long (*)(void*, long long))(*(const NiStream_vtbl**)(stream))->ChangeObject)(stream, changeArg));
}

// sub_1410ac510  name: bhkConvexSweepShape::~bhkConvexSweepShape  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor, goes on to the base's)
// sub_1410ac510: bhkConvexSweepShape ctor -- set vtable, base init, tail-call sub_141083bd0
void** bhkConvexSweepShape::Construct_1410ac510() {
    SKD_FN(1410ac510);
    // install bhkConvexSweepShape vtable before base init
    *((void**)this) = bhkConvexSweepShape_vftable;
    try {
        // bhkSerializable::Unk_30 base initialisation
        this->bhkSerializable::Kill();
    } catch (...) {
        throw;
    }
    return bhkConvexShape_dtor_83bd0(this);
}

// sub_1410ac640  name: bhkConvexSweepShape::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// Fetches or lazily allocates the 0x18-byte record at a1+0x18 under a TLS tag scope; sets *wasNull = (record was null).
void* bhkConvexSweepShape::GetOrCreateSerializable(bool* wasNull /* src: GUESS (high) */) {
    SKD_FN(1410ac640);
    TagScope tag(0x35);
    bhkSerializable* result;  // src: GUESS (medium)
    *wasNull = this->serializable == nullptr;
    if (this->serializable) {
        result = this->serializable;
    } else {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager::GetThreadScrapHeap (per known-names list)
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        // ScrapHeap::Allocate (per known-names list)
        Struct_1410ac640_record* record = (Struct_1410ac640_record*)heap->Allocate(0x18, 0x10);  // src: GUESS (medium)
        record->unk00 = 0;
        record->radius = g_bhkConvexVerticesShape_Create_af070_float;
        record->unk08 = 0;
        record->unk10 = 0x41a00000u;
        record->unk14 = 0x40a00000u;
        this->serializable = (bhkSerializable*)record;
        result = (bhkSerializable*)record;
    }
    return result;
}

// sub_1410ac720  name: bhkConvexSweepShape::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_1410ac720: under a TLS tag scope (0x35), if freeRecord and a1->+0x18 is set, lazily init the heap and release the pointer, then clear it.
void bhkConvexSweepShape::KillCinfo(bool freeRecord /* src: GUESS (high) */) {
    SKD_FN(1410ac720);
    TagScope_1410ac720 tag(0x35);
    if (freeRecord) {
        bhkSerializable* serializablePtr = this->serializable;  // src: GUESS (medium)
        if (serializablePtr) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
            heap->Deallocate((unsigned long long)serializablePtr);
            this->serializable = nullptr;
        }
    }
}

namespace {
// the destructor of the class and its base, inlined into the deleting destructor
struct DtorBase1410ac8d0 {
    ~DtorBase1410ac8d0() {
        bhkConvexShape_dtor_83bd0((bhkConvexShape*)this);
    }
};
struct DtorBody1410ac8d0 : DtorBase1410ac8d0 {
    ~DtorBody1410ac8d0() {
        *(void**)this = bhkConvexSweepShape_vftable;
        ((bhkSerializable*)this)->bhkSerializable::Kill();
    }
};
}

// sub_1410ac8d0  name: bhkConvexSweepShape::~bhkConvexSweepShape  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkConvexSweepShape, by order between named slots)
// bhkConvexSweepShape scalar deleting destructor (sub_1410ac8d0).
// body: MUDCRAB (unmapped/support/BhkConvexSweepShape_10ac8d0.cpp)
bhkConvexSweepShape* bhkConvexSweepShape::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1410ac8d0);
    ((DtorBody1410ac8d0*)this)->~DtorBody1410ac8d0();
    // bit 0 set: deleting variant, free the 0x28-byte block
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1410ac550  name: bhkConvexSweepShape::Create  // src: GUESS (confidence: medium) (allocates 0x28 bytes, runs bhkRefObject ctor, stamps a vtable chain, returns object or null)
// sub_1410ac550: TLS-tagged alloc + bhkConvexSweepShape vtable chain init; returns object or null.
// static
bhkConvexSweepShape* bhkConvexSweepShape::Create_1410ac550() {
    SKD_FN(1410ac550);
    TagScope_1410ac550 g((int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768), 0x35);  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkConvexSweepShape* obj = (bhkConvexSweepShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
    if (obj) {
        obj->Construct();  // src: GUESS (low)
        obj->serializable = 0;
        // Each step below stamps the next vtable of the chain, bumping its instance counter.
        *(void* volatile*)obj = bhkShape_vftable;
        obj->materialID = 0;
        ++bhkShape_iCount;
        *(void* volatile*)obj = bhkSphereRepShape_vftable;
        ++bhkSphereRepShape_iCount;
        *(void* volatile*)obj = bhkConvexShape_vftable;
        ++bhkConvexShape_iCount;
        *(void* volatile*)obj = bhkConvexSweepShape_vftable;
    } else {
        obj = nullptr;
    }
    return obj;  // src: GUESS (low)
}
