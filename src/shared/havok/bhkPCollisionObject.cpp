// bhkPCollisionObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkPCollisionObject.h
#include "types/ahkpWorld.h"
#include "types/bhkWorldObject.h"
#include "types/bhkSerializable.h"
#include "types/hkpPhantom.h"
#include "types/bhkNiCollisionObject.h"
#include "types/bhkPCollisionObject.h"
#include <windows.h>
#include "types/bhkRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "types/NiAVObject.h"
#include "types/hkpAabbPhantom.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __m128 DAT_14181aba0;
extern "C" __m128 DAT_141829430;
extern "C" float DAT_1417f423c;
extern "C" void bhkNiCollisionObject_SetTransform(bhkNiCollisionObject* obj /* src: GUESS (medium) */, char* extents /* src: GUESS (medium) */);  // 14106b160
namespace {
struct AABB {
    __m128 minv;
    __m128 maxv;
};

struct OutParams {
    __m128 col0;
    __m128 col1;
    int f20;
    float extX;
    float extY;
    float extZ;
    int f30;
};
}
extern "C" __m128 DAT_141829450;
extern "C" float DAT_1417fde5c;
extern "C" void bhkWorld_LockForWrite(char* worldLock /* src: GUESS (medium) lock object to acquire */);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(char* worldLock /* src: GUESS (medium) lock object to release */);  // 14104fd00
extern "C" void hkpAabbPhantom_setAabb(hkpAabbPhantom* hkObj /* src: GUESS (medium) Havok object */, void* aabb /* src: GUESS (medium) AABB to set */);  // 140b4ef10
namespace {
struct AABB_141085430 {
    __m128 minv;  // src: GUESS (medium) min corner
    __m128 maxv;  // src: GUESS (medium) max corner
};

struct WorldLockGuard {
    char* world;  // src: GUESS (medium) world whose lock is held
    int flag;  // src: GUESS (low) set on construction
    __forceinline WorldLockGuard(char* worldArg /* src: GUESS (medium) world to lock */) : world(worldArg), flag(1) {
        if (worldArg) {
            char* lock = (char*)((ahkpWorld*)worldArg)->userData;  // src: GUESS (medium) world lock pointer
            if (lock)
                bhkWorld_LockForWrite(lock);
        }
    }
    __forceinline ~WorldLockGuard() {
        if (world && flag) {
            char* lock = (char*)((ahkpWorld*)world)->userData;  // src: GUESS (medium) world lock pointer
            if (lock)
                bhkWorld_UnlockForWrite(lock);
        }
    }
};
}
struct bhkNiCollisionObject;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct MemoryManager;
extern "C" void* vtbl_141828518[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" bhkNiCollisionObject* bhkNiCollisionObject_ctor_6add0(bhkNiCollisionObject* self);
// 14106add0
namespace {

struct TagScope {
    unsigned prev;
    __forceinline TagScope(unsigned tag) : prev(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = prev;
    }
};

struct Obj {
    void* vftable;
    char pad[0x20];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline Obj() {
        bhkNiCollisionObject_ctor_6add0((bhkNiCollisionObject*)this);
        vftable = vtbl_141828518;
    }
};

}
extern "C" char DAT_141828518[];
// 140cde250
namespace {
extern "C" __declspec(thread) unsigned cellaudit_tls768;  // module TLS +0x768: the allocation-tag word

struct TagScope_1410852a0 {
    unsigned* p;
    unsigned old;
    explicit TagScope_1410852a0(unsigned v) : p(&cellaudit_tls768), old(*p) { *p = v; }
    ~TagScope_1410852a0() { *p = old; }
};
}
extern "C" unsigned DAT_14369a278;
// 140cde250
namespace {
struct TagScope_1410855d0 {
    unsigned* p;
    unsigned old;
    TagScope_1410855d0(unsigned* s) : p(s), old(*s) { *s = 0x45; }
    ~TagScope_1410855d0() { *p = old; }
};
}

// sub_1402f93c0  name: bhkPCollisionObject::~bhkPCollisionObject  // src: COMMONLIB (vtable slot 0x0: ~bhkPCollisionObject() override)
// sub_1402f93c0: scalar deleting-dtor shape (base dtor call, conditional free, returns this)
bhkPCollisionObject* bhkPCollisionObject::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1402f93c0);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_141085350  name: bhkPCollisionObject::hktoNiTransform  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2b of bhkNiCollisionObject; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_141085350: compute scaled extents from inner object AABB and call sub_14106b160
void bhkPCollisionObject::hktoNiTransform() {
    SKD_FN(141085350);
    // body is treated as a bhkRefObject to reach its referenced object
    bhkWorldObject* bodyRef = this->body;  // src: GUESS (medium)
    if (!bodyRef)
        return;
    hkReferencedObject* refObj = bodyRef->referencedObject;  // src: GUESS (medium)
    if (!refObj)
        return;

    AABB box;  // src: GUESS (medium)
    OutParams out;  // src: GUESS (medium)
    __m128 ident = kVec4_1_0_0_0;  // src: GUESS (low)
    _mm_storeu_ps((float*)&out.col0, ident);
    *(uint64_t*)&out.extX = 0;
    _mm_storeu_ps((float*)&out.col1, ident);
    out.extZ = 0.0f;
    out.f20 = 0x3F800000;
    out.f30 = 0x3F800000;

    // vtable slot 0x38: fills the inner object's AABB
    (*(void (**)(char*, AABB*, __m128))(*(uintptr_t*)refObj + 0x38))((char*)refObj, &box, ident);

    __m128 minv = box.minv;  // src: GUESS (medium)
    float scale = kFloat_69p99125;  // src: GUESS (medium)
    // half extents = (max - min) * DAT_141829430
    __m128 halfExt = _mm_mul_ps(_mm_sub_ps(box.maxv, minv), kVec4_0p5);  // src: GUESS (medium)
    minv = _mm_add_ps(minv, halfExt);
    box.maxv = halfExt;

    __m128 y = _mm_shuffle_ps(halfExt, halfExt, 0x55);  // src: GUESS (medium)
    y = _mm_mul_ss(y, _mm_set_ss(scale));
    box.minv = minv;

    __m128 x = halfExt;  // src: GUESS (medium)
    __m128 z = _mm_shuffle_ps(halfExt, halfExt, 0xAA);  // src: GUESS (medium)
    z = _mm_mul_ss(z, _mm_set_ss(scale));
    x = _mm_mul_ss(x, _mm_set_ss(scale));

    out.extZ = _mm_cvtss_f32(z);
    out.extY = _mm_cvtss_f32(y);
    out.extX = _mm_cvtss_f32(x);

    bhkNiCollisionObject_SetTransform(this, (char*)&out);
}

// sub_141085430  name: bhkPCollisionObject::NitohkTransform  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2c of bhkNiCollisionObject; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_141085430: update Havok object AABB from NiAVObject translation under world write lock
void bhkPCollisionObject::NitohkTransform() {
    SKD_FN(141085430);
    bhkWorldObject* wrap = this->body;  // src: GUESS (medium) body is the bhkRefObject view of the world object
    NiAVObject* node = this->sceneObject;  // src: GUESS (medium) NiAVObject scene node, accessed by raw offset
    if (!node)
        return;

    node->UpdateWorldLoc();
    if (!wrap)
        return;

    hkpPhantom* hkObj = (hkpPhantom*)wrap->referencedObject;  // src: GUESS (medium) Havok referenced object
    if (!hkObj)
        return;

    __m128 px = _mm_load_ss((const float*)&node->world.translate);  // src: GUESS (medium) translation x
    __m128 py = _mm_load_ss(&node->world.translate.y);  // src: GUESS (medium) translation y
    __m128 pz = _mm_load_ss(&node->world.translate.z);  // src: GUESS (medium) translation z

    AABB_141085430 box;  // src: GUESS (medium) local AABB_141085430 filled by the Havok getter at slot 0x38
    hkObj->calcAabb(&box);

    hkpAabbPhantom* hkObj2 = (hkpAabbPhantom*)wrap->referencedObject;  // src: GUESS (low) same Havok object reloaded before use
    __m128 halfExt = _mm_mul_ps(_mm_sub_ps(box.maxv, box.minv), kVec4_0p5);  // src: GUESS (medium) half extents
    __m128 negSign = kVec4_Neg1;  // src: GUESS (low) sign mask for min offset
    __m128 scale = _mm_load_ss(&kFloat_0p0142875);  // src: GUESS (low) scale factor

    px = _mm_mul_ss(px, scale);
    py = _mm_mul_ss(py, scale);
    pz = _mm_mul_ss(pz, scale);
    __m128 zero = _mm_setzero_ps();  // src: GUESS (low) zero lane for packing
    __m128 minOff = _mm_mul_ps(negSign, halfExt);  // src: GUESS (low) min corner offset

    px = _mm_shuffle_ps(px, px, 0xE1);
    px = _mm_move_ss(px, py);
    px = _mm_shuffle_ps(px, px, 0xC6);
    px = _mm_move_ss(px, pz);
    px = _mm_shuffle_ps(px, px, 0x27);
    px = _mm_move_ss(px, zero);
    px = _mm_shuffle_ps(px, px, 0x39);

    box.minv = _mm_add_ps(minOff, px);
    box.maxv = _mm_add_ps(halfExt, px);

    if (hkObj2) {
        // World lock is held while the Havok AABB_141085430 is written.
        char* world = (char*)((bhkSerializable*)wrap)->GetWorld2();  // src: GUESS (low) world from vtable slot 0x140
        WorldLockGuard guard(world);
        hkpAabbPhantom_setAabb(hkObj2, &box);
    }
}

// sub_141085180  name: bhkPCollisionObject::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_141085180: clone/create bhkPCollisionObject (alloc 0x28 under tag 0x45, base ctor sub_14106add0, init sub_14106aa10)
void* bhkPCollisionObject::CreateClone_141085180(NiCloningProcess* cloningProcess) {
    SKD_FN(141085180);
    TagScope scope(0x45);
    Obj* p = new Obj();
    this->CloneBodyReference((bhkNiCollisionObject*)p, (char*)cloningProcess);
    return p;
}

// sub_1410852a0  name: bhkPCollisionObject::Create  // src: GUESS (confidence: medium) (allocates 0x28-byte object via MemoryManager, runs init, writes vtable, returns it or null)
// Allocates a bhkPCollisionObject (0x28 bytes) under a TLS tag scope; sets its vtable, or returns null.
// static
void* bhkPCollisionObject::Create() {
    SKD_FN(1410852a0);
    TagScope_1410852a0 tagScope(0x45);  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkPCollisionObject* obj = (bhkPCollisionObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
    bhkPCollisionObject* result;  // src: GUESS (medium)
    if (obj) {
        // Runs the base constructor (bhkNiCollisionObject::bhkNiCollisionObject) on the new block.
        obj->Construct_14106add0();
        // Write the vtable pointer at offset 0 of the new object.
        (*(void**)obj) = bhkPCollisionObject_vftable;
        result = obj;
    } else {
        result = nullptr;
    }
    return result;
}

// sub_1410855d0  name: bhkPCollisionObject::Create  // src: GUESS (confidence: medium) (0x28-byte alloc, ctor call, vtable store)
// Allocates and constructs a bhkPCollisionObject (0x28 bytes) under a TLS tag scope; returns it or null.
// static
bhkNiCollisionObject* bhkPCollisionObject::Create_1410855d0() {
    SKD_FN(1410855d0);
    // per-thread slot table lookup; tag value 0x45 is set for the scope
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
    TagScope_1410855d0 t((unsigned*)&tlsBase->memContext);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    bhkNiCollisionObject* raw = (bhkNiCollisionObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
    bhkNiCollisionObject* obj = raw;  // src: GUESS (medium)
    if (obj) {
        obj->Construct_14106add0();  // src: GUESS (low)
        (*(void**)obj) = bhkPCollisionObject_vftable;  // vtable store at offset 0
    } else {
        obj = 0;
    }
    return obj;  // src: GUESS (low)
}
