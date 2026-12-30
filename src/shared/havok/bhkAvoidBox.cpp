// bhkAvoidBox: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkAvoidBox.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/bhkAvoidBox.h"
#include <windows.h>
#include <intrin.h>
#include "types/bhkWorld.h"
#include "types/bhkWorldObject.h"
#include "types/bhkAabbPhantom.h"
#include "global_names.h"  // global names

namespace {
// Struct_14108eaa0_info: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14108eaa0_info {
    unsigned char _pad_0[0x30];
    float aabbMin;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0xC];
    float aabbMax;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108eaa0_info) == 0x44, "Struct_14108eaa0_info layout");
}

namespace {
// Struct_14108eaa0_newObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14108eaa0_newObj {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short memSizeAndFlags;               // 08  src: GUESS (low) (field of hkAvoidBox)
    unsigned char _pad_A[0x126];
    void* arrayStorage;                       // 130  src: GUESS (low)
    unsigned int arrayCount;                // 138  src: GUESS (low)
    unsigned int arrayCapacity;                // 13C  src: GUESS (low)
    unsigned int unk140;                // 140
    unsigned char _pad_144[0x4];
    void* unk148;  // 148
    unsigned char _pad_150[0x90];
    unsigned short unk1E0;  // 1E0
    unsigned char _pad_1E2[0x6];
};
static_assert(sizeof(Struct_14108eaa0_newObj) == 0x1E8, "Struct_14108eaa0_newObj layout");
}
struct RefObj;
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1419ba670[];
extern "C" char DAT_141a85478[];
extern "C" void* hkpAabbPhantom_ctor_4e380(char* self /* src: GUESS (low) */, const float* aabb /* src: GUESS (low) */, int v /* src: GUESS (low) */);  // 140b4e380
extern "C" void hkAvoidBox_CreateBody(void* self /* src: GUESS (low) */);  // 14108e4e0
extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj /* src: GUESS (low) */);  // 140aa2770
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    explicit TagScope(char* tls /* src: GUESS (medium) TLS block */) : slot((unsigned*)(tls + 0x768)), old(*slot) { *slot = 0x34; }
    ~TagScope() { *slot = old; }
};
}
extern "C" unsigned int hkColor_rgbFromChars(void* a, void* b, void* c, void* d);  // 140aa53f0
extern "C" void EmptyFunction_824a0(void*, unsigned int);  // 1410824a0
extern "C" char DAT_141a85518[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void crt_global_delete(void* block, int size);  // 141177a80

// sub_14108eaa0  name: bhkAvoidBox::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of bhkSerializable; 6 of 6 other sourced functions in this slot have the name)
// sub_14108eaa0: TLS-tagged init of a 0x1F0-byte hkAvoidBox object, then virtual dispatch on a1.
int bhkAvoidBox::Init(unsigned int* info /* src: GUESS (low) */) {
    SKD_FN(14108eaa0);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) TLS block
    TagScope tag((char*)tls);  // src: GUESS (medium) restores TLS tag on exit
    this->lastAngle = 0;
    _mm_storeu_ps((float*)&this->unk50, _mm_load_ps((const float*)kVec4_Zero_copy2));
    _mm_storeu_ps((float*)&this->unk60, _mm_load_ps((const float*)kVec4_Zero_copy2));
    this->checkDistance = 0;
    this->disabled = 0;
    _mm_storeu_ps((float*)&this->aabbMin, _mm_loadu_ps(&((Struct_14108eaa0_info*)info)->aabbMin));
    _mm_storeu_ps((float*)&this->aabbMax, _mm_loadu_ps(&((Struct_14108eaa0_info*)info)->aabbMax));
    char* allocator = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium) per-thread allocator
    Struct_14108eaa0_newObj* newObj = (Struct_14108eaa0_newObj*)(*(void* (**)(void*, unsigned int))(*(char**)allocator + 8))(allocator, 0x1F0);  // src: GUESS (medium) newly allocated object
    newObj->memSizeAndFlags = 0x1F0;
    hkpAabbPhantom_ctor_4e380((char*)newObj, &((Struct_14108eaa0_info*)info)->aabbMin, *info);
    newObj->vtbl = hkAvoidBox_vftable;
    newObj->arrayStorage = 0;
    newObj->arrayCount = 0;
    newObj->arrayCapacity = 0x80000000u;
    newObj->unk148 = 0;
    newObj->unk140 = 0;
    newObj->unk1E0 = 0x100;
    hkAvoidBox_CreateBody(newObj);
    this->SetReferencedObject((hkReferencedObject*)newObj);
    hkReferencedObject_RemoveReference((hkReferencedObject*)newObj);
    this->PostInit((char*)info);
    return 0x768;
}

// sub_14108efa0  name: bhkAvoidBox::MoveToWorld  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x29 of bhkSerializable; the name our header has for it from CommonLib; LE: Add)
// sub_14108efa0: if !self->flag78 and sub_141047d00 succeeds, call sub_140aa53f0 and sub_1410824a0 on self->field10; returns the bool result.
char bhkAvoidBox::TryMoveToWorld(bhkWorld* obj /* src: GUESS (medium) */) {
    SKD_FN(14108efa0);
    if (((char*)this)[0x78])  // byte at 0x78 (unk78): set means skip
        return 0;
    bool moved = this->MoveToWorld_141047d00(obj);  // src: GUESS (medium)
    if (moved) {
        hkReferencedObject* ref = this->referencedObject;  // src: GUESS (medium)
        unsigned int flags = hkColor_rgbFromChars((char*)0x1e, (char*)0x82, 0, (char*)0x14);  // src: GUESS (low)
        EmptyFunction_824a0(ref, flags);
    }
    return moved;
}

namespace {
// the class destructor, inlined into the deleting destructor: vtable store, then the base destructor chain
struct DtorBody108f080 {
    ~DtorBody108f080() {
        *((void**)this) = bhkAvoidBox_vftable;
        ((bhkAvoidBox*)this)->Destruct();
    }
};
}

// sub_14108f080  name: bhkAvoidBox::~bhkAvoidBox  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkAvoidBox, by order between named slots)
// bhkAvoidBox scalar deleting dtor (sub_14108f080): vtable store, base dtor, conditional free.
// body: MUDCRAB (unmapped/support/Obj108f080.cpp)
bhkAvoidBox* bhkAvoidBox::DeletingDtor(int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14108f080);
    ((DtorBody108f080*)this)->~DtorBody108f080();
    // bit 0 set: free the block; bit 2 picks the alternate free path with size 0x80
    if (flags & 1) {
        if ((flags & 4) == 0) {
            if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(this, true);
        } else {
            crt_global_delete(this, 0x80);
        }
    }
    return this;
}
