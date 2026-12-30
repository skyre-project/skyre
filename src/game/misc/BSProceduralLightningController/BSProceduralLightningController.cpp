// BSProceduralLightningController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSProceduralLightningController.h
#include "types/NiInterpController.h"
#include "types/NiAVObject.h"
#include "polymorphic_object.h"
#include "types/NiNode.h"
#include "types/BSGeometry.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/BSProceduralLightningController.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/NiTimeController.h"
#include "types/NiStream.h"
#include "types/NiObject.h"
#include <new>
#include "types/BSWin32TaskletManager.h"
#include "types/NiObjectNET.h"
#include "types/NiInterpolator.h"
#include "types/NiRefObject.h"
#include "types/BSShaderProperty.h"
#include "types/NiAlphaProperty.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ProceduralLightningState.h"
#include "types/NiTimeControllerState.h"

namespace {
// Struct_140ffd8a0_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ffd8a0_self {
    unsigned char _pad_0[0x108];
    unsigned char interpolators[0x8];  // 108  src: GUESS (medium)
};
}

namespace {
// Struct_140ffc5e0_clone: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ffc5e0_clone {
    unsigned char _pad_0[0x154];
    unsigned short unk154;  // 154
};
static_assert(sizeof(Struct_140ffc5e0_clone) == 0x156, "Struct_140ffc5e0_clone layout");
}

namespace {
// Struct_140ffd9f0_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ffd9f0_result {
    unsigned char _pad_0[0x118];
    long long children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
    void* unk128;  // 128
};
static_assert(sizeof(Struct_140ffd9f0_result) == 0x130, "Struct_140ffd9f0_result layout");
}

namespace {
// Struct_140ffe540_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ffe540_rtti {
    unsigned char _pad_0[0x8];
    Struct_140ffe540_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ffe540_rtti) == 0x10, "Struct_140ffe540_rtti layout");
}

// Opaque_140ffc5e0_cloning: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ffc5e0_cloning;

namespace {
// Struct_140ffd9f0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ffd9f0_entry {
    void* key;                        // 00  src: GUESS (medium)
    void* clone;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ffd9f0_entry) == 0x18, "Struct_140ffd9f0_entry layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* NiObject_CreateSharedClone(unsigned long long a, char* b);  // 140edc970
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* q) : p(q) {
        old = *q;
        *q = 0x3f;
    }
    ~TagScope() { *p = old; }
};
}
extern "C" void NiStream_ReadLinkID(NiStream* self /* src: GUESS (medium) */) noexcept;  // 140ee50f0
extern "C" void BSProceduralGeometry_Lightning_GenerationParams_LoadBinary(char* field /* src: GUESS (low) */, NiStream* stream /* src: GUESS (medium) */);  // 141005820
extern "C" void BSProceduralGeometry_Lightning_ProcessParams_LoadBinary(char* field /* src: GUESS (low) */, char* stream /* src: GUESS (low) */);  // 141005ac0
extern "C" void* NiStream_GetObjectFromLinkID(void* s);  // 140ee5390
extern "C" void BSProceduralGeometry_Lightning_GenerationParams_SaveBinary(void* self, NiStream* ctx);  // 141005760
extern "C" void BSProceduralGeometry_Lightning_ProcessParams_SaveBinary(void* self, NiStream* ctx);  // 141005910
extern "C" unsigned char BSProceduralGeometry_Lightning_equals_058e0(char* a, char* b);  // 1410058e0
extern "C" unsigned char BSProceduralGeometry_Lightning_equals_05c70(char* a, char* b);  // 141005c70
extern "C" void NiInterpController_ctor(void* self);  // 140f5fa00
extern "C" void NiTimeController_dtor_Thunk(void* self);  // 140f5b180
extern "C" void* BSTArrayHeapAllocator_ctor(void* self);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void* BSTArrayBase_ctor(void* self);  // 140ce0970
#include "types/_nested.h"
#include "global_names.h"  // global names
#include "array_element.h"
namespace {
// Struct_BSProceduralLightningController_taskGroup: the fields this code uses; src: SHAPE (class not known)
struct Struct_BSProceduralLightningController_taskGroup {
    unsigned char _pad_0[0x8];
    bool unk08;  // 08
};
}
struct Struct_140ec3aa0;
extern "C" void BSProceduralLightningController_dtor_fe0c0(void* self);  // 140ffe0c0
extern "C" void BSTEventSource_BSProceduralGeomEvent_dtor(char* self);  // 140ffe140
extern "C" void sub_140ffe200(void* self);
extern "C" BSProceduralLightningController* BSProceduralLightningController_Init(BSProceduralLightningController* self);  // 140ffe000
extern "C" void BSProceduralLightningController_dtor_fe280(void* self);  // 140ffe280
extern "C" void sub_140ffe230(void* self);
extern "C" void sub_140f81110(void* self);
extern "C" void RcSmartPtr_Release(void* self);  // 140f5b000
extern "C" void EHVectorConstructorIterator(void* arr, unsigned long long size, unsigned long long count, void (*ctor)(void*),
                                            void (*dtor)(void*));
extern "C" char DAT_141a71e30[];
namespace {
struct Base1 {
    char d[0x48];
    __forceinline Base1() { NiInterpController_ctor(this); }
    __forceinline ~Base1() { NiTimeController_dtor_Thunk(this); }
};
struct Alloc {
    void* data;
    unsigned cap;
    __forceinline Alloc() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~Alloc() { BSTArrayHeapAllocator_dtor(this); }
};
struct SizeF {
    unsigned size;
    __forceinline SizeF() { BSTArrayBase_ctor(this); }
};
struct Elem : Alloc {
    SizeF s;
    __forceinline Elem() {}
    __forceinline ~Elem() { BSProceduralLightningController_dtor_fe0c0(this); }
};
struct Base2 {
    Elem e0;                            // +0x00
    Elem e1;                            // +0x18
    Elem e2;                            // +0x30
    void* p;                            // +0x48
    bool b;                             // +0x50
    __forceinline Base2() : p(0), b(false) {}
    __forceinline ~Base2() { BSTEventSource_BSProceduralGeomEvent_dtor((char*)this); }
};
struct Mid : Base1, Base2 {
    __forceinline Mid() { *(void**)this = BSProceduralLightningController_vftable; }
};
struct Pa0 {
    void* p;
    __forceinline Pa0() : p(0) {}
    __forceinline ~Pa0() { sub_140ffe200(this); }
};
struct Ma8 {
    char d[0x58];
    __forceinline Ma8() { BSProceduralLightningController_Init((BSProceduralLightningController*)this); }
    __forceinline ~Ma8() { BSProceduralLightningController_dtor_fe280(this); }
};
struct P100 {
    void* p;
    __forceinline P100() : p(0) {}
    __forceinline ~P100() { sub_140ffe230(this); }
};
struct Ctlr : Mid {
    Pa0 a0;                             // +0xa0
    Ma8 a8;                             // +0xa8
    P100 p100;                          // +0x100
    char rest[0x88];                    // +0x108 .. +0x190
    __forceinline Ctlr() {
        BSProceduralLightningController* s = (BSProceduralLightningController*)this;  // src: GUESS (medium)
        EHVectorConstructorIterator(&s->unkA0[13], 8, 9, sub_140f81110, RcSmartPtr_Release);
        *(unsigned*)&s->unkA0[22] = 0;
        ((unsigned short*)&s->unkA0[22])[2] = 0;
        s->unkA0[23] = 0;
        *(unsigned*)&s->unkA0[24] = 0;
        *(unsigned long long*)&((unsigned*)&s->unkA0[24])[1] = 0x3F800000ull;
        ((unsigned*)&((BSProceduralLightningController*)s)->unkA0[25])[1] = 0x3F800000u;
        *(unsigned*)&((BSProceduralLightningController*)s)->unkA0[26] = 0x1000000u;
        ((BSProceduralLightningController*)s)->unkA0[27] = 0;
        ((BSProceduralLightningController*)s)->unkA0[28] = 0;
        *(unsigned short*)&((BSProceduralLightningController*)s)->unkA0[29] = 0;
    }
};
}
extern "C" BSWin32TaskletManager* BSTaskletManager_DestroyTaskGroup(BSWin32TaskletManager* self, Struct_140ec3aa0* slot, unsigned char flag);
extern "C" void* BSTaskletManager_QInstance(void);  // 140ec3870
extern "C" void BSTArrayHeapAllocator_Deallocate(clib::BSTArray<void>* arrayHolder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSProceduralGeometry_Geometry_Clear(NiTimeController* self);  // 1410054a0
extern "C" void NiTimeController_dtor_f82c0(void** self) noexcept;  // 140ef82c0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr /* src: GUESS (low) */, unsigned long long size /* src: GUESS (low) */, unsigned long long count /* src: GUESS (low) */, void (*dtor)(void*) /* src: GUESS (low) */);  // 1415a7e5c
namespace {
struct SelfGuard {
    char* p;
    __forceinline ~SelfGuard() { _ReadWriteBarrier(); }
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" float DAT_141a53190;
extern "C" char DAT_142079518[];
extern "C" char DAT_142079514[];
extern "C" int DAT_14331c600;
extern "C" unsigned char DAT_1420cedf4;
extern "C" void* vtbl_141a72018[];
extern "C" void* vtbl_141866280[];
extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(char* self) noexcept;  // 14020ade0
extern "C" void BSTArrayBase_ClearAndDeallocate(char* self);  // 14020aea0
extern "C" char BSTaskletManager_CreateTaskGroup(BSWin32TaskletManager* self, void** out);  // 140ec39f0
extern "C" unsigned char BSTaskletManager_OpenTaskGroup(char* a, char* b);  // 140ec3a30
extern "C" unsigned char BSTaskletManager_AttachTask(char* a, char* b, char* c, int d);  // 140ec3a50
extern "C" unsigned char BSTaskletManager_CloseTaskGroup(char* a, char* b);  // 140ec3a80
extern "C" void BSTasklet_dtor(void** a);  // 140ec3ce0
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
extern "C" unsigned long QueueNiRefObjectForDeferredRelease(long long* p);  // 140eec430
extern "C" void BSDynamicTriShape_UpdateDynamicPositions(char* s, char* p2, char flag);  // 140efd7c0
extern "C" long long BSProceduralLightningController_GetPropertyHolder(NiTimeController* self);  // 140ffdd10
extern "C" void sub_140ffdf10(BSProceduralLightningController* self, void* newval);
extern "C" long long sub_1410056a0(void* src, void* dst);
extern "C" void BSTEventSource_SendEventImpl(void* self, void* a2);  // 140ffe5c0
extern "C" void BSProceduralGeometry_Lightning_Process(void* a1, void* a2);  // 141006000
extern "C" uint16_t DAT_141a5318c;
extern "C" const char* DAT_1420cfb80[];
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void* vtbl_141a71e30[];
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
namespace {
struct Base {
    void* vptr;
    char pad[0x40];
    __forceinline ~Base() noexcept {
        NiTimeController_dtor_f82c0(&vptr);
    }
};

struct Member48 {
    char data[0x58];
    __forceinline ~Member48() noexcept {
        BSTEventSource_BSProceduralGeomEvent_dtor(data);
    }
};

struct RefObj_140ffe320 {
    void** vtbl;
    volatile long refCount;
};

struct SmartPtr_140ffe320 {
    RefObj_140ffe320* p;
    __forceinline ~SmartPtr_140ffe320() noexcept {
        RefObj_140ffe320* r = p;
        if (r && _InterlockedExchangeAdd(&r->refCount, -1) == 1) {
            ((NiRefObject*)r)->DeleteThis();
        }
    }
};

struct SubE8 {
    void* p;
    uint64_t unk;
    __forceinline ~SubE8() noexcept {
        BSTArrayHeapAllocator_dtor(this);
    }
};

struct SubF8 {
    uint32_t count;
    uint32_t pad;
    __forceinline ~SubF8() noexcept {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct MemberA8Base {
    char data[0x40];
    __forceinline ~MemberA8Base() noexcept {
        BSProceduralGeometry_Geometry_Clear((NiTimeController*)data);
    }
};

struct MemberA8 : MemberA8Base {
    SubE8 e8;
    SubF8 f8;
    __forceinline ~MemberA8() noexcept {
        if (e8.p) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&e8.p);
            f8.count = 0;
        }
    }
};

struct Elem108 {
    void* p;
    ~Elem108() noexcept {
        ((long long (*)(void** a1))RcSmartPtr_Release)(&p);
    }
};

struct BSProceduralLightningController_140ffe320 : Base {
    Member48 m48;
    SmartPtr_140ffe320 mA0;
    MemberA8 mA8;
    SmartPtr_140ffe320 m100;
    Elem108 m108[9];
    char pad150[0x28];
    void* m178;
    void* m180;
    char pad188[8];

    static void operator delete(void* p, size_t) noexcept {
        operator_delete_sized((__int64)p);
    }

    __forceinline ~BSProceduralLightningController_140ffe320() noexcept {
        vptr = vtbl_141a71e30;
        void* mgr = BSTaskletManager_QInstance();
        BSTaskletManager_DestroyTaskGroup((BSWin32TaskletManager*)mgr, (Struct_140ec3aa0*)&m178, 1);
        if (m180) {
            ((PolymorphicObject*)m180)->DeletingDtor(1);
        }
        m180 = nullptr;
    }
};
}
extern "C" char DAT_14331ebb8[];
extern "C" char DAT_14331edb8[];
struct MemoryManager;
namespace {
struct TagScope_140ffcbb0 {
    int* p;
    int old;
    ~TagScope_140ffcbb0() { *p = old; }
};
}
namespace {
struct RefObject {
    void** vtbl;
    volatile long refCount;
};
}
// 140cde250
namespace {
struct TagScope_140ffdf50 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_140ffdf50(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140ffdf50() { *slot = old; }
};
}
struct NiCloningProcess;
struct NiObject;
// Opaque_140ffc740_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ffc740_ctx;
extern "C" long long NiTimeController_CopyMembers(void* a, void* b, void* c);  // 140ef7cf0
namespace {
// Struct_140ffdb70_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ffdb70_self {
    unsigned char _pad_0[0x152];
    unsigned short unk152;              // 152
    unsigned short unk154;              // 154
};
static_assert(sizeof(Struct_140ffdb70_self) == 0x156, "Struct_140ffdb70_self layout");
}

// sub_140ffc5e0  name: BSProceduralLightningController::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_140ffc5e0: TLS-tagged alloc (MM 0x190 block) + ctor, per-slot vcall fill loop, copy of trailing fields from a1 to new object.
NiObject* BSProceduralLightningController::CreateClone(void* cloning__p /* src: GUESS (high) */) {
    SKD_FN(140ffc5e0);
    Opaque_140ffc5e0_cloning* cloning = (Opaque_140ffc5e0_cloning*)cloning__p;
    // per-thread tag slot at TLS+0x768, restored on scope exit
    unsigned* tlsTag = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    TagScope tagScope(tlsTag);  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSProceduralLightningController* block = (BSProceduralLightningController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x190ULL, 0, false);  // src: GUESS (medium)
    uint16_t slot = 0;  // src: GUESS (high)
    BSProceduralLightningController* clone;  // src: GUESS (high)
    if (block)
        clone = block->Construct();  // src: GUESS (low)
    else
        clone = 0;
    this->CopyMembers(clone, (clib::BSTScatterTable*)cloning);  // src: GUESS (low)
    // fill the 9 per-slot fields starting at +0x108 via virtual calls
    unsigned long long* fieldPtr = &this->unkA0[13];  // src: GUESS (medium)
    do {
        if (*fieldPtr) {
            char* vt = *(char**)clone;  // src: GUESS (medium)
            NiObject* arg = (NiObject*)NiObject_CreateSharedClone(*fieldPtr, (char*)cloning);  // src: GUESS (low)
            ((void (*)(void*, void*, unsigned short))((const BSProceduralLightningController_vtbl*)vt)->SetInterpolator)(clone, arg, slot);
        }
        ++slot;
        ++fieldPtr;
    } while (slot < 9);
    // copy trailing fields from source to new object
    *(unsigned int*)&clone->unkA0[22] = *(unsigned int*)&this->unkA0[22];
    ((Struct_140ffc5e0_clone*)clone)->unk154 = ((Struct_140ffc5e0_clone*)this)->unk154;
    _mm_storeu_si128((__m128i*)&clone->unkA0[23], _mm_loadu_si128((const __m128i*)&this->unkA0[23]));
    clone->unkA0[25] = this->unkA0[25];
    *(unsigned int*)&clone->unkA0[26] = *(unsigned int*)&this->unkA0[26];
    return clone;  // src: GUESS (low)
}

// sub_140ffc810  name: BSProceduralLightningController::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140ffc810: init-call on a1, nine sub_140ee50f0(a2) calls, then field-offset calls and a final tail call.
void BSProceduralLightningController::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140ffc810);
    // Base class LoadBinary first, then the nine-step stream read loop.
    this->NiTimeController::LoadBinary(stream);
    u64 remaining = 9;  // src: GUESS (medium)
    do {
        NiStream_ReadLinkID(stream);
        --remaining;
    } while (remaining);
    // Offsets 0x150 and 0x158 fall inside the unkA0 array, so they stay as raw offsets.
    BSProceduralGeometry_Lightning_GenerationParams_LoadBinary((char*)&this->unkA0[22], stream);
    BSProceduralGeometry_Lightning_ProcessParams_LoadBinary((char*)&this->unkA0[23], (char*)stream);
    NiStream_ReadLinkID(stream);
}

// sub_140ffc880  name: BSProceduralLightningController::LinkObject  // src: COMMONLIB (vtable slot 0x19: void LinkObject(NiStream& a_stream) override)
__int64 BSProceduralLightningController::LinkObject_140ffc880(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140ffc880);
    this->NiTimeController::LinkObject(stream);
    // Fill nine interpolator slots; vtable is read before each fetch, as in the original order.
    for (unsigned short slot = 0; slot < 9; ++slot) {  // src: GUESS (high)
        const BSProceduralLightningController_vtbl* vt = (*(const BSProceduralLightningController_vtbl**)this);
        NiInterpolator* interp = (NiInterpolator*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium)
        ((void (*)(BSProceduralLightningController*, NiInterpolator*, unsigned short))((const NiInterpController_vtbl*)vt)->SetInterpolator)(this, interp, slot);
    }
    NiInterpolator* newInterp = (NiInterpolator*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium)
    volatile long* oldRef = *(volatile long**)&this->unkA0[12];  // src: GUESS (low)
    if (oldRef != (volatile long*)newInterp) {
        // Take a reference on the new object, swap it into the slot, then release the old one.
        if (newInterp)
            _InterlockedIncrement((volatile long*)&newInterp->_refCount);
        *(void**)&this->unkA0[12] = newInterp;
        if (oldRef) {
            long prevCount = _InterlockedExchangeAdd(oldRef + 2, -1);  // src: GUESS (medium)
            if (prevCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldRef)->DeleteThis)(oldRef);
        }
    }
    return (__int64)newInterp;
}

// sub_140ffc920  name: BSProceduralLightningController::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// sub_140ffc920: if sub_140ef7ff0 returns true, dispatch vslot 0xD0 on the 9 pointers at +0x108 and once on +0x100; returns that bool.
unsigned int BSProceduralLightningController::RegisterStreamables_140ffc920(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140ffc920);
    unsigned char registered = this->NiTimeController::RegisterStreamables(stream);  // src: GUESS (medium) (base RegisterStreamables result, gates the rest)
    if (registered) {
        // slot 0xD0 is vtable index 0x1A: RegisterStreamables; the entries are assumed NiTimeController-derived
        NiTimeController** slot = (NiTimeController**)&this->unkA0[13];  // src: GUESS (medium) (walks the 9-pointer block at +0x108)
        int remaining = 9;  // src: GUESS (high) (loop count)
        do {
            if (*slot)
                (*(const NiTimeController_vtbl**)((*slot)))->RegisterStreamables(*slot, stream);
            ++slot;
            --remaining;
        } while (remaining);
        NiTimeController* extraObj = (NiTimeController*)this->unkA0[12];  // src: GUESS (low) (single object at +0x100)
        if (extraObj)
            extraObj->RegisterStreamables(stream);
    }
    return (unsigned int)(unsigned char)(registered);
}

// sub_140ffc9c0  name: BSProceduralLightningController::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140ffc9c0: init base, 9 vcalls over a1+0x108, two helper calls, final vcall on a1+0x100.
void BSProceduralLightningController::SaveBinary(NiStream* arStream /* name src: FO4_PDB */) {
    SKD_FN(140ffc9c0);
    // base class save first
    this->NiTimeController::SaveBinary(arStream);
    void** entry = (void**)(&this->unkA0[13]);  // src: GUESS (medium)
    s64 remaining = 9;  // src: GUESS (medium)
    do {
        // SaveLinkID slot (0x60 / 8 = 0x0C) for each of the 9 links
        arStream->SaveLinkID((NiObject*)*entry++);
        --remaining;
    } while (remaining);
    BSProceduralGeometry_Lightning_GenerationParams_SaveBinary(&this->unkA0[22], arStream);
    BSProceduralGeometry_Lightning_ProcessParams_SaveBinary(&this->unkA0[23], arStream);
    // final link uses the raw slot-0x60 call so the 64-bit return value is preserved
    return (void)arStream->SaveLinkID((NiObject*)*(void**)&this->unkA0[12]);  // src: GUESS (confidence: low) (read off the code: vcall NiStream)
}

// sub_140ffca50  name: BSProceduralLightningController::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
char BSProceduralLightningController::IsEqual_140ffca50(NiObject* object) {
    SKD_FN(140ffca50);
    // Base NiTimeController comparison seeds the chain of field checks
    char baseEqual = this->NiTimeController::IsEqual(object);  // src: GUESS (medium)
    char tailMatch = 0;  // src: GUESS (low)
    char fieldA = 0;  // src: GUESS (low)
    if (this->unkA0[13] == ((unsigned long long*)object)[0x21])
        fieldA = baseEqual;
    char fieldB = 0;  // src: GUESS (low)
    char fieldBTmp = (this->unkA0[14] == ((unsigned long long*)object)[0x22]) & fieldA;  // src: GUESS (low)
    char fieldC = 0;  // src: GUESS (low)
    if (this->unkA0[15] == ((unsigned long long*)object)[0x23])
        fieldB = fieldBTmp;
    char fieldCTmp = (this->unkA0[16] == ((unsigned long long*)object)[0x24]) & fieldB;  // src: GUESS (low)
    char fieldD = 0;  // src: GUESS (low)
    if (this->unkA0[17] == ((unsigned long long*)object)[0x25])
        fieldC = fieldCTmp;
    if (this->unkA0[19] == ((unsigned long long*)object)[0x27])
        fieldD = (this->unkA0[18] == ((unsigned long long*)object)[0x26]) & fieldC;
    if (this->unkA0[21] == ((unsigned long long*)object)[0x29])
        tailMatch = (this->unkA0[20] == ((unsigned long long*)object)[0x28]) & fieldD;
    char ptrMatch = BSProceduralGeometry_Lightning_equals_058e0((char*)((unsigned long long*)this + 0x2A), (char*)((unsigned long long*)object + 0x2A)) & tailMatch;  // src: GUESS (low)
    char matB = BSProceduralGeometry_Lightning_equals_05c70((char*)((unsigned long long*)this + 0x2B), (char*)((unsigned long long*)object + 0x2B));  // src: GUESS (low)
    NiObject* owner = (NiObject*)this->unkA0[12];  // src: GUESS (medium)
    char result = ptrMatch & matB;  // src: GUESS (medium)
    if ((!owner || !(owner->IsEqual((NiObject*)((unsigned long long*)object)[0x20]))) && (this->unkA0[12] || ((unsigned long long*)object)[0x20])) {
        return 0;
    } else {
        return result;
    }
}

// sub_140ffcc50  name: BSProceduralLightningController::BSProceduralLightningController  // src: FO4_PDB (order: between 140ffca50 and 140ffcec0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 291, here 292)
// BSProceduralLightningController ctor: NiTimeController-style base (sub_140f5fa00) + a second, non-polymorphic base at
// +0x48 (three BSTArrays, a pointer and a flag; dtor sub_140ffe140), vtable 0x141a71e30, then the +0xa0/+0xa8/+0x100
// members, a 9 x 8-byte array at +0x108 (eh vector ctor) and the trailing scalar fields; returns this.
BSProceduralLightningController* BSProceduralLightningController::Construct() {
    SKD_FN(140ffcc50);
    __assume(this != 0);
    new ((void*)this) Ctlr;
    return this;
}

// sub_140ffcd80  name: BSProceduralLightningController::~BSProceduralLightningController  // src: FO4_PDB (order: between 140ffca50 and 140ffcec0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 274, here 299)
// locals: src: GUESS (confidence: medium) (named from their use)
void BSProceduralLightningController::Destruct_140ffcd80() {
    SKD_FN(140ffcd80);
    SelfGuard g{(char*)this};
    BSProceduralLightningController* base = (BSProceduralLightningController*)g.p;  // src: GUESS (medium) (alias of this, offsets below are past the header)
    *(char**)base = BSProceduralLightningController_vftable;  // reset vtable before base-class tail
    BSWin32TaskletManager* mgr = (BSWin32TaskletManager*)BSTaskletManager_QInstance();  // src: GUESS (low) (singleton returned by getter)
    BSTaskletManager_DestroyTaskGroup(mgr, (Struct_140ec3aa0*)&base->unkA0[27], 1);
    char** holder = (char**)base->unkA0[28];  // src: GUESS (low) (owned object released below)
    if (holder)
        ((PolymorphicObject*)holder)->DeletingDtor(1u);
    *(void**)&base->unkA0[28] = 0;
    CRT_EHVectorDestructorIterator(&base->unkA0[13], 8, 9, (void (*)(void*))RcSmartPtr_Release);
    NiRefObject* ownedRef = (NiRefObject*)base->unkA0[12];  // src: GUESS (low) (refcounted, release on last ref)
    if (ownedRef && _InterlockedExchangeAdd((volatile long*)&ownedRef->_refCount, -1) == 1)
        ownedRef->DeleteThis();
    if (base->unkA0[9]) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&base->unkA0[9]);
        *(unsigned int*)&base->unkA0[11] = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&base->unkA0[11]);
    }
    BSTArrayHeapAllocator_dtor(&base->unkA0[9]);
    BSProceduralGeometry_Geometry_Clear((NiTimeController*)&base->unkA0[1]);
    NiRefObject* rcA0 = (NiRefObject*)base->unkA0[0];  // src: GUESS (low) (refcounted, release on last ref)
    if (rcA0 && _InterlockedExchangeAdd((volatile long*)&rcA0->_refCount, -1) == 1)
        rcA0->DeleteThis();
    BSTEventSource_BSProceduralGeomEvent_dtor((char*)&base->sinks);
    base->dtor();  // NiTimeController::dtor (base-class tail call)
}

namespace lightning {

struct MemoryTag {
    const unsigned old;
    __forceinline explicit MemoryTag(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~MemoryTag() { core1_tlsAllocTag = old; }
};

// The members after the event source; src: FO4_PDB (the names: BSProceduralLightningController, BSProceduralGeometry::Lightning)
enum { kGeneration = 0,
       kMutation = 1,
       kSubdivisions = 2,
       kNumBranches = 3,
       kNumBranchesVar = 4 };  // the others belong to `process`

struct Instance {  // the points of a bolt
    void* unk00;
    char* positions;
    unsigned char unk10[0x1C];
    clib::NiBound bound;
    unsigned char unk3C[0x1C];
};
struct GenerationParams {
    short subdivisions;
    short numBranches;
    short numBranchesVar;
};
struct ProcessParams {
    float length;
    float lengthVar;
    float width;
    float childWidthMultiplier;
    float arcOffset;
    float animatedArcScale;
    bool fadeMainBolt;
    bool fadeChildBolts;
    bool animateArcOffset;
    bool generateRandomArcs;
};

struct Tasklet {  // BSProceduralLightningTasklet
    void* vtbl;
    bool isDone;
    void* next;
    bool unk18;
    unsigned int unk1C;
    void* unk20;
    Instance instance;
    BSGeometry* shape;  // BSDynamicTriShape
    GenerationParams generation;
    ProcessParams process;
    bool isComplete;
    __forceinline Tasklet(const GenerationParams& itsGeneration, const ProcessParams& itsProcess) {
        isDone = false;
        next = nullptr;
        unk18 = true;
        unk1C = 0;
        vtbl = vtbl_141a72018;
        ((BSProceduralLightningController*)&instance)->Init();
        shape = nullptr;
        generation = itsGeneration;
        process = itsProcess;
        isComplete = false;
    }
    static __forceinline void* operator new(size_t size) {
        if (*(volatile int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};
static_assert(sizeof(Tasklet) == 0xB0, "retail layout");

struct Members {
    BSGeometry* shape;  // BSDynamicTriShape, counted
    Instance instance;
    void* shaderProperty;
    NiInterpolator* interpolators[9];
    GenerationParams generation;
    ProcessParams process;
    void* taskGroup;  // its bool at +8: the tasks are done
    Tasklet* tasklet;
    bool wasOn;
    bool hadToChange;
};
static_assert(offsetof(Members, shaderProperty) == 0x60 && offsetof(Members, process) == 0xB8 && offsetof(Members, wasOn) == 0xE8, "retail layout");
__forceinline Members& MembersOf(BSProceduralLightningController* controller) { return *(Members*)controller->unkA0; }

__forceinline volatile long* RefCount(void* object) { return (volatile long*)&((NiRefObject*)object)->_refCount; }
__forceinline void Release(void* object) {
    if (object && _InterlockedExchangeAdd(RefCount(object), -1) == 1)
        ((NiRefObject*)object)->DeleteThis();
}
template <class T>
__forceinline void Assign(T*& pointer, T* object) {
    T* const old = pointer;
    if (old == object)
        return;
    if (object)
        _InterlockedIncrement(RefCount(object));
    pointer = object;
    Release(old);
}

__forceinline void ConstructEmpty(clib::BSTScatterTable& table, const void* sentinel) {
    table.capacity = 0;
    table.free = 0;
    table.good = 0;
    table.sentinel = (void*)sentinel;
    table.entries = nullptr;
}
struct CloningProcess : NiCloningProcess {
    __forceinline CloningProcess() {
        ConstructEmpty(cloneMap, g_TESBoundObject_Clone3D_77e20_data_2);
        ConstructEmpty(processMap, g_TESBoundObject_Clone3D_77e20_data);
        copyType = g_TES_ctor_int_3;  // the usual one
        appendChar = g_TESBoundObject_Clone3D_77e20_flag;
        scale = {1.0f, 1.0f, 1.0f};
    }
    __forceinline ~CloningProcess() {
        BSTArrayBase_ClearAndDeallocate((char*)&processMap.pad08);
        NiCloningProcess_TableType_NiObject_NiObject_dtor((char*)&cloneMap.pad08);
    }
};

// Has the time come, and is there a node to put the bolt on? Does the bookkeeping of NiTimeController.
__forceinline bool HasToUpdate(BSProceduralLightningController* controller, float time, NiNode*& parent) {
    enum { kActive = 1 << 3,
           kManagerControlled = 1 << 5,
           kComputeScaledTime = 1 << 6,
           kForceUpdate = 1 << 7 };  // src: COMMONLIB
    const float kNever = kFloat_NegMax_copy3;  // the lowest number
    if (controller->flags & kManagerControlled)
        controller->scaledTime = kNever;
    parent = controller->target ? controller->target->AsNode() : nullptr;
    if (!(controller->flags & kActive))
        return false;
    if (time == controller->lastTime && !(controller->flags & kForceUpdate))
        return false;
    if (controller->flags & kComputeScaledTime) {
        const float scaledTime = controller->ComputeScaledTime(time);
        if (scaledTime == controller->scaledTime && !(controller->flags & kForceUpdate))
            return false;
        controller->scaledTime = scaledTime;
    }
    controller->flags &= ~kForceUpdate;
    return true;
}

__forceinline void SendGeomEvent(BSProceduralLightningController* controller) {
    BSGeometry* event = MembersOf(controller).shape;
    BSTEventSource_SendEventImpl(&controller->sinks, &event);
}

__forceinline void RemoveBolt(BSProceduralLightningController* controller, NiNode* parent) {
    struct ShapePointer {
        BSGeometry* p;
        __forceinline explicit ShapePointer(BSGeometry* shape) : p(shape) { _InterlockedIncrement(RefCount(p)); }
        __forceinline ~ShapePointer() { Release(p); }
    };
    Members& members = MembersOf(controller);
    if (members.shape) {
        ShapePointer shape(members.shape);
        parent->DetachChild2(members.shape);
        Assign(members.shape, (BSGeometry*)nullptr);
        QueueNiRefObjectForDeferredRelease((long long*)&shape.p);  // is freed later
    }
    const bool isTaskDone = !members.taskGroup || ((const Struct_BSProceduralLightningController_taskGroup*)members.taskGroup)->unk08;
    if (isTaskDone && members.tasklet)
        sub_140ffdf10(controller, nullptr);
}

// The bolt looks like the geometry that the file has for this.
__forceinline void CopyProperties(BSProceduralLightningController* controller) {
    BSGeometry* const model = (BSGeometry*)BSProceduralLightningController_GetPropertyHolder(controller);
    if (!model || !model->shaderProperty || !model->alphaProperty)
        return;
    Members& members = MembersOf(controller);
    CloningProcess shaderCloning;
    BSGeometry* const shape = members.shape;
    BSShaderProperty* const shader = (BSShaderProperty*)model->shaderProperty->CreateClone(&shaderCloning);
    if (shader)
        shader->SetupGeometry(shape);
    Assign(shape->shaderProperty, shader);
    CloningProcess alphaCloning;
    members.shape->AttachProperty((NiAlphaProperty*)model->alphaProperty->CreateClone(&alphaCloning));
}

__forceinline void TakeNewBolt(BSProceduralLightningController* controller, NiNode* parent) {
    Members& members = MembersOf(controller);
    if (!members.tasklet || !members.tasklet->isComplete)
        return;
    Assign(members.shape, members.tasklet->shape);
    sub_1410056a0(&members.tasklet->instance, &members.instance);
    sub_140ffdf10(controller, nullptr);
    if (!members.shape)
        return;
    CopyProperties(controller);
    parent->AttachChild(members.shape, true);
    struct {
        float time;
        unsigned int flags;
    } update = {};
    NiAVObject_Update((void**)parent, &update);
    SendGeomEvent(controller);
}

__forceinline void UpdateGenerationParam(NiInterpolator* interpolator, float time, short& param) {
    if (!interpolator)
        return;
    float value = 0.0f;
    interpolator->Update5(time, nullptr, &value);
    param = (short)(int)value;
}
__forceinline void UpdateGenerationParams(Members& members, float time) {
    UpdateGenerationParam(members.interpolators[kSubdivisions], time, members.generation.subdivisions);
    UpdateGenerationParam(members.interpolators[kNumBranches], time, members.generation.numBranches);
    UpdateGenerationParam(members.interpolators[kNumBranchesVar], time, members.generation.numBranchesVar);
}

__forceinline void AddTasklet(Members& members) {
    struct TaskletHolder {  // BSTasklet
        void* vtbl;
        Tasklet* tasklet;
        __forceinline explicit TaskletHolder(Tasklet* its) : vtbl(vtbl_141866280), tasklet(its) {}
        __forceinline ~TaskletHolder() { BSTasklet_dtor(&vtbl); }
    };
    Tasklet* const tasklet = new Tasklet(members.generation, members.process);
    TaskletHolder holder(tasklet);
    char* const group = (char*)&members.taskGroup;
    BSTaskletManager_OpenTaskGroup((char*)BSTaskletManager_QInstance(), group);
    BSTaskletManager_AttachTask((char*)BSTaskletManager_QInstance(), group, (char*)&holder, 0);
    BSTaskletManager_CloseTaskGroup((char*)BSTaskletManager_QInstance(), group);
    if (members.tasklet)
        ((PolymorphicObject*)members.tasklet)->DeletingDtor(1);
    members.tasklet = tasklet;
}

}  // namespace lightning

// sub_140ffcec0  name: BSProceduralLightningController::Update  // src: COMMONLIB (vtable slot 0x27: void Update(NiUpdateData& a_data) override)
// A bolt of lightning: while its key frames say so there is one, whose shape a thread makes, and it changes a little all the time.
// locals: src: GUESS (confidence: high) (named from their use)
void BSProceduralLightningController::Update(float* time) {
    SKD_FN(140ffcec0);
    using namespace lightning;
    const MemoryTag tag(0x5F);
    NiNode* parent;
    if (!HasToUpdate(this, *time, parent) || !parent) return;

    Members& members = MembersOf(this);
    bool isOn = false, hasToChange = false;
    if (NiInterpolator* const generation = members.interpolators[kGeneration]) generation->Update6(this->scaledTime, nullptr, &isOn);
    if (NiInterpolator* const mutation = members.interpolators[kMutation]) mutation->Update6(this->scaledTime, nullptr, &hasToChange);
    if (isOn)
        TakeNewBolt(this, parent);
    else
        RemoveBolt(this, parent);

    if (isOn && !members.wasOn) {
        UpdateGenerationParams(members, this->scaledTime);
        this->UpdateSubObjects(this->scaledTime);
        if (!members.taskGroup) BSTaskletManager_CreateTaskGroup((BSWin32TaskletManager*)BSTaskletManager_QInstance(), &members.taskGroup);
        if (!members.tasklet) AddTasklet(members);
    } else if (hasToChange != members.hadToChange && members.shape) {
        this->UpdateSubObjects(this->scaledTime);
        members.process.generateRandomArcs = true;
        BSProceduralGeometry_Lightning_Process(&members.process, &members.instance);
        BSDynamicTriShape_UpdateDynamicPositions((char*)members.shape, members.instance.positions, 0);
        members.shape->modelBound = members.instance.bound;
        SendGeomEvent(this);
    } else if (members.process.animateArcOffset && members.shape) {
        const float oldOffset = members.process.arcOffset;
        this->UpdateSubObjects(this->scaledTime);
        if (oldOffset != 0.0f) {
            members.process.generateRandomArcs = false;
            members.process.animatedArcScale = members.process.arcOffset / oldOffset;
            members.instance.bound = members.shape->modelBound;
            BSProceduralGeometry_Lightning_Process(&members.process, &members.instance);
            members.shape->modelBound = members.instance.bound;
            BSDynamicTriShape_UpdateDynamicPositions((char*)members.shape, members.instance.positions, 0);
        }
    }
    members.wasOn = isOn;
    members.hadToChange = hasToChange;
}

// sub_140ffd790  name: BSProceduralLightningController::TargetIsRequiredType  // src: COMMONLIB (vtable slot 0x2e: bool TargetIsRequiredType() const override)
// sub_140ffd790: returns true if *(this+0x38) is non-null and its vfunc[+0x18] returns nonzero.
bool BSProceduralLightningController::TargetIsRequiredType() {
    SKD_FN(140ffd790);
    NiObjectNET* p = this->target;
    return p && p->AsNode() != nullptr;
}

// sub_140ffd7f0  name: BSProceduralLightningController::GetInterpolatorIndex  // src: COMMONLIB (vtable slot 0x31: std::uint16_t GetInterpolatorIndex(const char* a_id) const override)
// sub_140ffd7f0: finds matching string in 9-element table off_1420CFB80
uint16_t BSProceduralLightningController::GetInterpolatorIndex(const char* apID /* name src: FO4_PDB */) {
    SKD_FN(140ffd7f0);
    (void)((void*)this);
    uint16_t result = kInt16_65535;  // src: GUESS (medium) default index when no entry matches
    uint16_t found = result;  // src: GUESS (low) mirrors result each pass
    for (uint16_t index = 0; index < 9; ++index) {  // src: GUESS (high) loop over table entries
        const unsigned char* str = (const unsigned char*)BSProceduralLightningController_InterpolatorTypesA[index];  // src: GUESS (medium) table string
        ptrdiff_t offset = (const unsigned char*)apID - str;  // src: GUESS (medium) distance between the two strings
        int cmp;  // src: GUESS (medium) first differing byte delta
        int ch;  // src: GUESS (medium) byte of id at the current position
        do {
            ch = str[offset];
            cmp = *str - ch;
            if (cmp != 0)
                break;
            ++str;
        } while (ch != 0);
        found = (cmp == 0) ? index : result;
        result = found;
    }
    return found;  // src: GUESS (low)
}

// sub_140ffd9f0  name: BSProceduralLightningController::ProcessClone  // src: COMMONLIB (vtable slot 0x1d: void ProcessClone(NiCloningProcess& a_cloning) override)
__int64 BSProceduralLightningController::ProcessClone(NiCloningProcess* arCloning /* name src: FO4_PDB */) {
    SKD_FN(140ffd9f0);
    __int64 result;
    this->NiTimeController::ProcessClone((long long)arCloning);
    void** slot = (void**)(&this->unkA0[13]);  // src: GUESS (medium) 9-entry subsystem array at 0x108
    int remaining = 9;  // src: GUESS (high) loop count
    do {
        if (*slot)
            ((NiObject*)(*slot))->ProcessClone((long long)arCloning);
        ++slot;
        --remaining;
    } while (remaining);
    unsigned key;  // src: GUESS (low) hash key from sub_140ce25f0
    BSCRC32_CRC_8Bytes(&key, (unsigned long long)this);
    char* bucketTable = (char*)arCloning->cloneMap.entries;  // src: GUESS (medium) bucket table
    if (bucketTable) {
        result = 3LL * (key & (unsigned)(arCloning->cloneMap.capacity - 1));
        Struct_140ffd9f0_entry* entry = ARRAY_ELEMENT(Struct_140ffd9f0_entry, bucketTable, (key & (unsigned)(arCloning->cloneMap.capacity - 1)));  // src: GUESS (medium) bucket entry
        for (bool atEnd = entry->next == 0; !atEnd; atEnd = ((char*)entry == (char*)arCloning->cloneMap.sentinel)) {  // src: GUESS (low) chain end flag
            if ((char*)entry->key == (char*)this) {
                BSProceduralLightningController* node = (BSProceduralLightningController*)entry->clone;  // src: GUESS (medium) matched node
                if (node) {
                    if (node->target) {
                        NiObjectNET* targetNode = this->target;  // src: GUESS (medium) controller target
                        if (targetNode) {
                            result = (__int64)targetNode->AsNode();
                            if (result) {
                                if (((Struct_140ffd9f0_result*)result)->childCount) {
                                    result = ((Struct_140ffd9f0_result*)result)->children;
                                    if (*(void**)result) {
                                        result = (long long)((NiObject*)(*(void**)result))->AsGeometry();
                                        if (result) {
                                            volatile long* newPtr = *(volatile long**)&((Struct_140ffd9f0_result*)result)->unk128;  // src: GUESS (medium) refcounted ptr to install
                                            if (newPtr)
                                                _InterlockedIncrement(newPtr + 2);
                                            volatile long* oldPtr = (volatile long*)node->unkA0[12];  // src: GUESS (medium) previous refcounted ptr
                                            if (oldPtr != newPtr) {
                                                if (newPtr)
                                                    _InterlockedIncrement(newPtr + 2);
                                                *(volatile long**)&*(void**)&node->unkA0[12] = newPtr;
                                                if (oldPtr) {
                                                    result = (unsigned)_InterlockedExchangeAdd(oldPtr + 2, -1);
                                                    if ((int)result == 1)
                                                        result = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldPtr)->DeleteThis)(oldPtr);
                                                }
                                            }
                                            if (newPtr) {
                                                if (_InterlockedExchangeAdd(newPtr + 2, -1) == 1)
                                                    return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)newPtr)->DeleteThis)(newPtr);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                return result;
            }
            entry = (Struct_140ffd9f0_entry*)entry->next;
        }
    }
    result = 0;
    return result;
}

// sub_140ffe320  name: BSProceduralLightningController::~BSProceduralLightningController  // src: COMMONLIB (vtable slot 0x0: ~BSProceduralLightningController() override)
BSProceduralLightningController* BSProceduralLightningController::DeletingDtor(unsigned int flags) {
    SKD_FN(140ffe320);
    BSProceduralLightningController_140ffe320* self = (BSProceduralLightningController_140ffe320*)this;
    self->BSProceduralLightningController_140ffe320::~BSProceduralLightningController_140ffe320();
    if (flags & 1) {
        BSProceduralLightningController_140ffe320::operator delete(self, sizeof(BSProceduralLightningController_140ffe320));
    }
    return (BSProceduralLightningController*)self;
}

// sub_140ffe540  name: BSProceduralLightningController::InterpolatorIsCorrectType  // src: COMMONLIB (vtable slot 0x3b: bool InterpolatorIsCorrectType(NiInterpolator* a_interpolator, std::uint16_t a_index) const override)
// sub_140ffe540: range-checked linked-list membership test on a vtable-provided node
bool BSProceduralLightningController::InterpolatorIsCorrectType(NiInterpolator* interpolator /* src: GUESS (high) */, unsigned short index /* src: GUESS (medium) */) {
    SKD_FN(140ffe540);
    // index 0-1 compares the interpolator's RTTI directly against one type
    if (index <= 1) {
        if (interpolator)
            return (char*)interpolator->GetRTTI() == NiBoolTimelineInterpolator_ms_RTTI;
        return 0;
    }
    if (index > 8 || !interpolator)
        return 0;
    Struct_140ffe540_rtti* rtti = (Struct_140ffe540_rtti*)interpolator->GetRTTI();  // src: GUESS (low)
    if (!rtti)
        return 0;
    // walk the RTTI parent chain looking for the target type
    while ((char*)rtti != NiFloatInterpolator_ms_RTTI) {
        rtti = rtti->next;
        if (!rtti)
            return 0;
    }
    return 1;
}

// sub_140ffcbb0  name: BSProceduralLightningController::CreateObject  // src: FO4_PDB (order: between 140ffca50 and 140ffcec0; position, no other candidate close, 2 direct neighbours paired; FO4 size 135, here 142)
// sub_140ffcbb0: sets TLS tag word +0x768 to 0x3F, lazy-inits MM, allocates 0x190 bytes, post-processes, restores tag.
// static
BSProceduralLightningController* BSProceduralLightningController::CreateObject() {
    SKD_FN(140ffcbb0);
    TagScope_140ffcbb0 g;
    g.p = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)(unsigned)(*(int*)&g_tls_index) * 8) + 0x768);
    g.old = *g.p;
    *g.p = 0x3F;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // 0x190 bytes is the size of BSProceduralLightningController
    BSProceduralLightningController* result = (BSProceduralLightningController*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x190, 0, false);
    if (result)
        result = result->Construct();
    return result;
}

// sub_140ffd7d0  name: BSProceduralLightningController::GetInterpolatorID  // src: COMMONLIB (vtable slot 0x30: const char* GetInterpolatorID(std::uint16_t a_index = 0) override)
// sub_140ffd7d0: table lookup by 16-bit index into DAT_1420cfb80 (9 entries)
void* BSProceduralLightningController::GetInterpolatorID_140ffd7d0(uint16_t interpIndex /* src: GUESS (high) */) {
    SKD_FN(140ffd7d0);
    (void)this;
    if (interpIndex < 9u)
        return ((void**)BSProceduralLightningController_InterpolatorTypesA)[interpIndex];
    return nullptr;
}

// sub_140ffd8a0  name: BSProceduralLightningController::SetInterpolator  // src: COMMONLIB (vtable slot 0x34: void SetInterpolator(NiInterpolator* a_interpolator, std::uint16_t a_index = 0) override)
// sub_140ffd8a0: assigns a ref-counted object pointer into slot a3 at offset +0x108
void BSProceduralLightningController::SetInterpolator_140ffd8a0(void* obj__p, uint16_t index) {
    SKD_FN(140ffd8a0);
    char* self = (char*)this;
    RefObject* obj = (RefObject*)obj__p;
    RefObject** slot = reinterpret_cast<RefObject**>((RefObject**)&((void**)((Struct_140ffd8a0_self*)self)->interpolators)[index]);
    RefObject* old = *slot;
    if (old != obj) {
        if (obj) {
            _InterlockedIncrement(&obj->refCount);
        }
        *slot = obj;
        if (old) {
            if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                ((NiRefObject*)old)->DeleteThis();  // class: GUESS (confidence: high) (read, not recorded)
            }
        }
    }
}

// sub_140ffdd10  name: BSProceduralLightningController::GetPropertyHolder  // src: FO4_PDB (BSProceduralLightningController::GetPropertyHolder, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.882), agrees with candidate rank 1)
// sub_140ffdd10: a1->[0x38] vcall[0x18] -> check word[0x122] -> [0x118] deref -> tail vcall[0x38], else 0
BSGeometry* BSProceduralLightningController::GetPropertyHolder() {
    SKD_FN(140ffdd10);
    NiTimeController* self = (NiTimeController*)this;
    NiObjectNET* target = self->target;
    if (target) {
        // vcall slot 003 (AsNode) on the target; the node's fields are not in a shown header
        NiNode* node = target->AsNode();  // src: GUESS (medium)
        if (node && node->children.freeIdx != 0) {
            NiObject* ctrl = *(NiObject**)(*(char**)&node->children.data);  // src: GUESS (low)
            if (ctrl) {
                return ctrl->AsGeometry();
            }
        }
    }
    return nullptr;
}

// sub_140ffdf50  name: BSProceduralLightningController::CreateObject  // src: LE_MAP (?CreateObject@BSProceduralLightningController@@SAPAVNiObject@@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 2.3 above the next one)
// sub_140ffdf50: sets TLS tag 0x3f around a once-init and 0x190-byte allocation, then calls sub_140ffcc50 on the result.
// static
BSProceduralLightningController* BSProceduralLightningController::CreateObject_140ffdf50() {
    SKD_FN(140ffdf50);
    // per-thread TLS block; the slot index comes from (*(unsigned*)&DAT_14369a278)
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(*(unsigned*)&g_tls_index)];  // src: GUESS (medium)
    // temporarily tag this thread's TLS word at +0x768, restored on scope exit
    TagScope_140ffdf50 tlsTag((unsigned*)&tlsBase->memContext, 0x3F);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // one-time init of the memory manager
    BSProceduralLightningController* obj = (BSProceduralLightningController*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x190, 0, 0);  // src: GUESS (low)
    if (obj)
        obj = obj->Construct();  // src: GUESS (low)
    return obj;  // src: GUESS (low)
}

// sub_140ffe0c0  name: BSProceduralLightningController::~BSProceduralLightningController  // src: GUESS (confidence: high) (Releases owned array, destroys member at +0x10, then tail-calls base teardown; the class's construct)
// sub_140ffe0c0: if (*a1) { ed0(a1); a1->[+0x10]=0; } ca0(a1+0x10); tail-call f30(a1)
void BSProceduralLightningController::Destruct_140ffe0c0() {
    SKD_FN(140ffe0c0);
    clib::BSTArray<void>* arr /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    try {
        if (arr->data) {
            ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(arr);
            arr->size = 0;  // clears element count after the release helper
        }
        BSTArrayBase_dtor_e0ca0((char*)arr + 0x10);
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(arr);
}

// sub_140ffc740  name: BSProceduralLightningController::CopyMembers  // src: FO4_PDB (order: between 140ffc5e0 and 140ffc810; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 240, here 194)
// src and dst are both BSProceduralLightningController-style objects (layout beyond 0x190 unknown); offsets kept raw.
// Copies a1 state to a2: calls sub_140ef7cf0, dispatches 9 slots via a2 vtable +0x1a0, copies fields 0x150-0x170.
unsigned int BSProceduralLightningController::CopyMembers_140ffc740(ProceduralLightningState* dst /* src: GUESS (medium) */, void* ctx__p) {
    SKD_FN(140ffc740);
    NiTimeControllerState* src /* src: GUESS (medium) */ = (NiTimeControllerState*)this;
    Opaque_140ffc740_ctx* ctx /* src: GUESS (low) */ = (Opaque_140ffc740_ctx*)ctx__p;
    NiTimeController_CopyMembers(src, dst, ctx);
    unsigned short index = 0;  // src: GUESS (medium)
    unsigned long long* slot = (unsigned long long*)&src->interpolators;  // src: GUESS (medium)
    do {
        if (*slot) {
            // vtable is read before the call, as in the original order
            char* vtbl = (char*)dst->unk00;  // src: GUESS (medium)
            NiObject* interp = ((NiObject * (*)(NiObject * a, NiCloningProcess * b)) NiObject_CreateSharedClone)((NiObject*)*slot, (NiCloningProcess*)ctx);  // src: GUESS (medium)
            // slot 0x34 of the vtable: SetInterpolator(self, interp, index)
            (*(void (**)(void*, void*, unsigned short))(vtbl + 0x1a0))(dst, interp, index);
        }
        ++index;
        ++slot;
    } while (index < 9u);
    dst->unk150 = src->unk150;
    dst->unk154 = src->unk154;
    _mm_storeu_ps((float*)&dst->unk158, _mm_loadu_ps((float*)&src->unk158));
    dst->unk168 = src->unk168;
    unsigned int value = src->unk170;  // src: GUESS (medium)
    dst->unk170 = value;
    return value;  // src: GUESS (low)
}

// sub_140ffdb70  name: BSProceduralLightningController::UpdateColorChannels  // src: GUESS (confidence: low) (evaluates three sub-object interpolators at time and stores three 16-bit results at +0x150/+0x152/+0)
// sub_140ffdb70: calls vfunc +0x148 on three sub-objects (+0x118/+0x120/+0x128) and stores (word)(int)out at +0x150/+0x152/+0x154.
__int64 BSProceduralLightningController::UpdateColorChannels(float time /* src: GUESS (medium) */) {
    SKD_FN(140ffdb70);
    __int64 result = 0;
    float outValue;  // src: GUESS (medium) out-param of the vfunc call
    // unkA0[15..17] hold three sub-object pointers (offsets 0x118/0x120/0x128)
    char* subObj0 = (char*)this->unkA0[15];  // src: GUESS (low)
    if (subObj0) {
        outValue = 0.0f;
        (*(void (**)(void*, float, int, float*))(*(char**)subObj0 + 0x148))(subObj0, time, 0, &outValue);
        result = (unsigned int)(int)outValue;
        *(unsigned short*)&this->unkA0[22] = result;
    }
    char* subObj1 = (char*)this->unkA0[16];  // src: GUESS (low)
    if (subObj1) {
        outValue = 0.0f;
        (*(void (**)(void*, float, int, float*))(*(char**)subObj1 + 0x148))(subObj1, time, 0, &outValue);
        result = (unsigned int)(int)outValue;
        ((Struct_140ffdb70_self*)this)->unk152 = result;
    }
    char* subObj2 = (char*)this->unkA0[17];  // src: GUESS (low)
    if (subObj2) {
        outValue = 0.0f;
        (*(void (**)(void*, float, int, float*))(*(char**)subObj2 + 0x148))(subObj2, time, 0, &outValue);
        result = (unsigned int)(int)outValue;
        ((Struct_140ffdb70_self*)this)->unk154 = result;
    }
    return result;
}
