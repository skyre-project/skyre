// BSSpeedSamplerModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSpeedSamplerModifier.h
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/BSSpeedSamplerModifier.h"
#include <windows.h>
#include "types/BSSpeedSamplerDBManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_prof_push_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 3 accesses, class not known)
struct Struct_prof_push_a0 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
}

namespace {
// Struct_140bbb8f0_prof_push_cur: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bbb8f0_prof_push_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10
};
static_assert(sizeof(Struct_140bbb8f0_prof_push_cur) == 0x18, "Struct_140bbb8f0_prof_push_cur layout");
}

namespace {
// Struct_140bbb970_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbb970_self {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    unsigned char name[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSSpeedSamplerModifier)
};
static_assert(sizeof(Struct_140bbb970_self) == 0x40, "Struct_140bbb970_self layout");
}

// Opaque_140bbba20_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bbba20_context;

namespace {
// Struct_140bbb9d0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbb9d0_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140bbb9d0_tls) == 0x60, "Struct_140bbb9d0_tls layout");
}

extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_141a04d08[];
extern "C" char* hkStringPtr_ctor_a77c0(char* subobject /* src: GUESS (high) */);  // 140aa77c0
extern "C" unsigned int DAT_14325a844;
extern "C" void* BSSpeedSamplerModifier_ctor_bbae0(BSSpeedSamplerModifier* obj, BSSpeedSamplerModifier* mod);  // 140bbbae0
extern "C" void* sub_140bb9d0_dummy_unused_guard_(void);
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_141a04dd0[];
extern "C" char DAT_1419c09c0[];
extern "C" void* DAT_143266500;
namespace {
__forceinline void prof_push(unsigned long long* v /* src: GUESS (low) */, const void* name /* src: GUESS (medium) */) {
    unsigned long long cur = ((Struct_prof_push_a0*)v)->unk08;  // src: GUESS (medium)
    if (cur < ((Struct_prof_push_a0*)v)->unk18) {
        *(const void**)cur = name;
        ((Struct_140bbb8f0_prof_push_cur*)cur)->unk08 = __rdtsc();
        ((Struct_prof_push_a0*)v)->unk08 = cur + 0x10;
    }
}
}
struct Obj;
extern "C" void hkStringPtr_dtor(char* p, int flags, long long);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" hkbNode* hkbNode_ctor(hkbNode* self, const hkbNode* src);
extern "C" char DAT_1419de6c8[];

// sub_140bbb8f0  name: BSSpeedSamplerModifier::BSSpeedSamplerModifier  // src: LE_MAP (??0BSSpeedSamplerModifier@@QAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 11.0, 2.1 above the next one)
BSSpeedSamplerModifier* BSSpeedSamplerModifier::Construct_140bbb8f0() {
    SKD_FN(140bbb8f0);
    BSSpeedSamplerModifier* self /* src: GUESS (high) */ = this;  // src: GUESS (confidence: low) (read off the code: self -> BSSpeedSamplerModifier)
    // field defaults first; vtable pointer is written twice (base, then derived)
    *(uint32_t*)&this->memSizeAndFlags = 0x1FFFF;
    this->variableBindingSet = 0;
    this->cachedBindables.data = 0;
    this->cachedBindables.size = 0;
    this->cachedBindables.capacityAndFlags = 0x80000000u;
    this->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    this->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name._data);  // src: GUESS (low)
    this->id = 0xFFFF;
    this->cloneState = 0;
    this->enable = 1;
    this->userData |= 2ULL;
    *(void**)self = BSSpeedSamplerModifier_vftable;
    this->state = 0xFFFFFFFFu;
    *(unsigned long long*)&self->direction = 0;
    *(unsigned*)&self->speedOut = 0;
    return self;  // src: GUESS (low)
}

// sub_140bbb970  name: BSSpeedSamplerModifier::BSSpeedSamplerModifier  // src: LE_MAP (??0BSSpeedSamplerModifier@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140bbb970: BSSpeedSamplerModifier constructor (field init, vtable set, sub-object init); returns this.
BSSpeedSamplerModifier* BSSpeedSamplerModifier::Construct_140bbb970() {
    SKD_FN(140bbb970);
    Struct_140bbb970_self* self /* src: GUESS (high) */ = (Struct_140bbb970_self*)this;
    // Initialise the data fields before the vtable is installed.
    this->cachedBindables.capacityAndFlags = 0x80000000u;
    this->cachedBindables.data = 0;
    this->cachedBindables.size = 0;
    this->areBindablesCached = 0;
    // Primary vtable, then the embedded sub-object at +0x38.
    self->vtbl = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&self->name);  // src: GUESS (low)
    this->userData |= 2;
    this->id = 0xFFFF;
    // Final vtable for the completed object.
    self->vtbl = BSSpeedSamplerModifier_vftable;
    return (BSSpeedSamplerModifier*)self;  // src: GUESS (low)
}

// sub_140bbb9d0  name: BSSpeedSamplerModifier::cloneNode  // src: LE_MAP (?cloneNode@BSSpeedSamplerModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of BSSpeedSamplerModifier)
// sub_140bbb9d0: TLS-fetch object, vcall slot+8 alloc(0x60), tag word at +8, tail-call sub_140bbbae0
void* BSSpeedSamplerModifier::Clone() {
    SKD_FN(140bbb9d0);
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    // per-thread slot at +0x58 holds the allocator object
    hkMemoryAllocator* allocator = tls->heap;  // src: GUESS (low)
    // vcall slot 1 (+8) allocates the new object
    BSSpeedSamplerModifier* newObj = (BSSpeedSamplerModifier*)allocator->blockAlloc(0x60);  // src: GUESS (medium)
    // tag word written after allocation
    newObj->memSizeAndFlags = 0x60;
    return BSSpeedSamplerModifier_ctor_bbae0(newObj, this);
}

// sub_140bbba20  name: BSSpeedSamplerModifier::update  // src: LE_MAP (?update@BSSpeedSamplerModifier@@UAEXABVhkbContext@@M@Z in bsanimation:BSSpeedSamplerModifier.obj, pair by vtable; the FO4 pair, by string, has the same name; CommonLib: BSSpeedSamplerModifier::Update)
void BSSpeedSamplerModifier::update(Opaque_140bbba20_context* context /* src: GUESS (low) */) {
    SKD_FN(140bbba20);
    unsigned long long* prof = (unsigned long long*)TlsGetValue(hkMonitorStream_m_instance);  // src: GUESS (medium)
    prof_push(prof, str_TtBSSpeedSamplerModifier);
    float result = this->goalSpeed;  // src: GUESS (medium)
    if (BSISpeedSamplerDB_pInstanceS) {
        BSSpeedSamplerDBManager* obj = (BSSpeedSamplerDBManager*)BSISpeedSamplerDB_pInstanceS;  // src: GUESS (medium)
        result = ((float (*)(void*, void*, unsigned int, float, float))(*(BSSpeedSamplerDBManager_vtbl**)(obj))->QuerySpeedImpl)(
            obj, context, this->state, this->direction, result);
    }
    this->speedOut = result;
    prof = (unsigned long long*)TlsGetValue(hkMonitorStream_m_instance);
    prof_push(prof, str_Et);
}

// sub_140bbbb40  name: BSSpeedSamplerModifier::`scalar deleting destructor'  // src: FO4_PDB (BSSpeedSamplerModifier::`scalar deleting destructor', vtinherit sim 0.73)
// sub_140bbbb40: flag-driven teardown/release of object at a1 (TLS-dispatched vcall on flags&1 path)
BSSpeedSamplerModifier* BSSpeedSamplerModifier::DeletingDtor(int flags_arg /* src: GUESS (medium) */, long long a3, long long a4) {
    SKD_FN(140bbbb40);
    char flags = flags_arg;  // src: GUESS (medium)
    hkStringPtr_dtor((char*)(&this->name), flags_arg, a3);
    hkbNode_dtor_d1a70((Obj*)this);
    if ((flags & 1) == 0)
        return this;
    if ((flags & 4) != 0) {
        crt_global_delete(this, 0x60);
        return this;
    }
    unsigned short size16 = this->memSizeAndFlags;  // src: GUESS (medium)
    unsigned int size;  // src: GUESS (medium)
    if (size16 == 0xFFFF)  // 0xFFFF sentinel maps to default size 0x60
        size = 0x60;
    else
        size = size16;
    hkMemoryRouter* tls_block = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));  // src: GUESS (medium)
    hkMemoryAllocator* dispatcher = tls_block->heap;  // src: GUESS (low)
    dispatcher->blockFree(this, size);
    return this;
}

// sub_140bbbae0  name: BSSpeedSamplerModifier::BSSpeedSamplerModifier  // src: LE_MAP (??0BSSpeedSamplerModifier@@IAE@ABV0@@Z, matched by the vtables it references: BSSpeedSamplerModifier,hkbModifier)
BSSpeedSamplerModifier* BSSpeedSamplerModifier::Construct_140bbbae0(BSSpeedSamplerModifier* mod /* name src: FO4_PDB */) {
    SKD_FN(140bbbae0);
    hkbNode_ctor(this, (const hkbNode*)mod);
    *(void* volatile*)this = hkbModifier_vftable;
    this->enable = mod->enable;
    *(void**)this = BSSpeedSamplerModifier_vftable;
    this->state = mod->state;
    this->direction = mod->direction;
    this->goalSpeed = mod->goalSpeed;
    unsigned field5C = *(unsigned int*)&mod->speedOut;  // src: GUESS (low)
    this->userData |= 2ULL;  // sets flag bit 1 on the copy
    *(unsigned int*)&this->speedOut = field5C;
    return this;
}
