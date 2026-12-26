// Projectile__Manager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Projectile__Manager.h
#include "types/Projectile__Manager.h"
#include "polymorphic_object.h"
#include "types/Projectile.h"
#include <stdint.h>
#include "field_vcall_array_lock_bit_helpers.h"
#include <intrin.h>
#include <stddef.h>
#include <xmmintrin.h>
#include <windows.h>
#include <math.h>
#include "global_names.h"  // global names
#include "types/ProjectileManagerState.h"
#include "types/MemoryManager.h"
#include "types/ImageSpaceManager.h"
#include "types/Struct_1414eb110.h"
#include "types/Struct_1407f7ce0.h"
#include "types/NiRefObject.h"
#include "skd_ints.h"
extern "C" long long Projectile_Manager_Update_f7de0(void* a1, void* a2);
namespace {
// Struct_1407f7600_sub8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f7600_sub8 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407f7600_sub8) == 0x18, "Struct_1407f7600_sub8 layout");
}
namespace {
// Struct_1407f7600_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f7600_self {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x10];          // 38  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x10];          // 48  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x10];          // 58  src: SHAPE (embedded object: address only)
    unsigned char unk68[0x8];           // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407f7600_self) == 0x70, "Struct_1407f7600_self layout");
}
// Opaque_140ebac00_arg9: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebac00_arg9;
// Opaque_1407f7600_createdObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407f7600_createdObj;
struct MemoryManager;
struct FileObj;
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);
extern "C" void BSFixedString_Release(void* str);
extern "C" void* CreateTaskGroup(void* out, void* src, unsigned char a3, unsigned int a4, int a5, int a6, unsigned int a7, bool isWorker, void* a9, bool a10);
extern "C" void BSFile_Release(void* pp);
extern "C" void operator_delete_sized(void* block, unsigned long long size);
extern "C" void sub_1407ff230();
extern "C" unsigned DAT_14369a278;
extern "C" unsigned DAT_1420a63f8;
extern "C" unsigned DAT_1420b94f0;
extern "C" unsigned DAT_1420b9508;
extern "C" char DAT_141943108[];
extern "C" char DAT_1417e16e8[];
extern "C" void* DAT_1432529a8;
extern "C" void* DAT_1421a36d0;
struct ImageSpaceManager;
extern "C" char DAT_1420d8740[];
extern "C" ImageSpaceManager* DAT_1433d40a0;
extern "C" char DAT_143275608[];

// sub_1407f7db0  name: Projectile::Manager::Update  // src: FO4_PDB (order: between 1407f7530 and 1407f87f0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 46, here 37)
long long Projectile__Manager::Update(float value /* src: GUESS (low) */) {
    SKD_FN(1407f7db0);
    Projectile* self = (Projectile*)this;
    unsigned long long packed[2];  // src: GUESS (medium) 16-byte buffer holding the float in its first 4 bytes
    packed[0] = 0;
    *(float*)&packed[0] = value;
    packed[1] = 0;
    return Projectile_Manager_Update_f7de0(self, packed);
}

// sub_1407f7600  name: Projectile::Manager::Manager  // src: FO4_PDB (??0Manager@Projectile@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 9.6)
// Initializes projectile-update subsystem objects at a1, creates the ProjectileUpdate object, and swaps it into the global.
ProjectileManagerState* Projectile__Manager::Manager() {
    SKD_FN(1407f7600);
    ProjectileManagerState* self /* src: GUESS (medium) */ = (ProjectileManagerState*)this;
    unsigned char strInitialized = 0;  // src: GUESS (medium) set once the name string is built
    Opaque_1407f7600_createdObj* createdObj;  // src: GUESS (low) result of the first allocation, otherwise unused
    void** taskGroup = 0;  // src: GUESS (medium) result of CreateTaskGroup, swapped into the global
    char* nameStr = 0;  // src: GUESS (medium) BSFixedString built for the task group
    Struct_1407f7600_sub8* sub8 = (Struct_1407f7600_sub8*)&self->unlimitedProjectiles;  // src: GUESS (low) embedded subobject at +0x08
    Projectile_Manager_pInstance = self;
    try {
        ((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(sub8);
    } catch (...) { throw; }
    try {
        ((char* (*)(void* a))BSTArrayBase_ctor)(&sub8->unk10);
    } catch (...) { throw; }
    char* sub20 = (char*)&self->limitedProjectiles;  // src: GUESS (low) embedded subobject at +0x20
    try {
        ((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(sub20);
    } catch (...) { throw; }
    try {
        ((char* (*)(void* a))BSTArrayBase_ctor)(&self->limitedProjectiles.size);
    } catch (...) { throw; }
    try {
        ((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(((Struct_1407f7600_self*)self)->unk38);
    } catch (...) { throw; }
    try {
        ((char* (*)(void* a))BSTArrayBase_ctor)(((Struct_1407f7600_self*)self)->unk48);
    } catch (...) { throw; }
    self->projectileListLock = 0;
    try {
        ((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(((Struct_1407f7600_self*)self)->unk58);
    } catch (...) { throw; }
    try {
        ((char* (*)(void* a))BSTArrayBase_ctor)(((Struct_1407f7600_self*)self)->unk68);
    } catch (...) { throw; }
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index
    int* threadFlag = (int*)(((char**)__readgsqword(0x58))[tlsIndex] + 0x768);  // src: GUESS (medium) per-thread flag
    int savedFlag = *threadFlag;  // src: GUESS (medium) restored at the end
    *threadFlag = 0x6d;
    try {
        sub_1407ff230();
    } catch (...) { throw; }
    // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> {vftable, owning array header} on the stack ([rsp+0x58]/[rsp+0x60])
    struct {
        void* vt;
        void* owner;
    } functor = {(void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, sub20};  // src: GUESS (medium) allocator functor for the array resize
    try {
        BSTArrayBase_SetAllocSize(&self->limitedProjectiles.size, &functor, self->limitedProjectiles.capacity, iProjectileMaxRefCount, 4);
    } catch (...) { throw; }
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        try {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        } catch (...) { throw; }
    Opaque_1407f7600_createdObj* mem = (Opaque_1407f7600_createdObj*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 8, 0, 0);  // src: GUESS (medium) memory for the new object
    createdObj = mem;
    if (mem) {
        char** nameRef = (char**)BSFixedString_ctor_b0f90(&nameStr, str_ProjectileUpdate);  // src: GUESS (medium) built name
        strInitialized = 1;
        taskGroup = (void**)CreateTaskGroup(mem, nameRef, 0x87, uiProjectileUpdateThread_JobList, 0x80, 0x80, uiProjectileUpdateBatch_JobList, false, 0, false);
    }
    void** prevGroup = (void**)g_Projectile_Manager_ctor_ptr;  // src: GUESS (medium) previous global value, released below
    g_Projectile_Manager_ctor_ptr = taskGroup;
    if (prevGroup) {
        try {
            BSFile_Release(prevGroup);
        } catch (...) { throw; }
        operator_delete_sized(prevGroup, 8);
    }
    if (strInitialized & 1)
        BSFixedString_Release(&nameStr);
    *threadFlag = savedFlag;
    return self;  // src: GUESS (low)
}

// sub_1407f7ce0  name: Projectile::Manager::ClearActiveProjectileList  // src: GUESS (confidence: low) (releases refcounted list entries and zeroes count, then calls a helper with a float record; called f)
// Releases the refcounted entries of a global list, zeroes its count, then calls sub_1407f7de0 with a {float,0,...} record.
long long Projectile__Manager::ClearActiveProjectileList() {
    SKD_FN(1407f7ce0);
    ProjectileManagerState* target /* src: GUESS (low) */ = (ProjectileManagerState*)this;
    if (bProjectileOnReflection_Display[0]) {
        ImageSpaceManager* globals = ImageSpaceManager_pInstance;  // src: GUESS (low)
        Struct_1407f7ce0* list = (Struct_1407f7ce0*)globals->BSImagespaceShaderReflectionsRayTracing;  // src: GUESS (medium)
        if (list) {
            volatile signed __int32** entries = (volatile int**)list->unk18;  // src: GUESS (medium)
            if (entries) {
                unsigned int count = list->unk28;  // src: GUESS (medium)
                if (count) {
                    u64 remaining = count;  // src: GUESS (high)
                    do {
                        // each entry is a refcounted object; drop the list's reference
                        NiRefObject* entry = (NiRefObject*)*entries;  // src: GUESS (medium)
                        if (entry && _InterlockedExchangeAdd((volatile long*)&entry->_refCount, -1) == 1)
                            entry->DeleteThis();
                        ++entries;
                        --remaining;
                    } while (remaining);
                }
                list->unk28 = 0;
            }
        }
    }
    unsigned long long record[2];  // src: GUESS (medium)
    record[0] = 0;
    record[1] = 0;
    // record[0] holds the float value read from the global; the rest stays zero
    *(float*)record = *(float*)appTimer_2;
    return ((long long (*)(ProjectileManagerState*, void*))Projectile_Manager_Update_f7de0)(target, record);  // sub_1407f7de0 = Projectile::UpdateHandleLists
}
