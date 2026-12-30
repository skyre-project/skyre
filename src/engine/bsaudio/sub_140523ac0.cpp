// name: BGSWaterAudio::RegisterWaterAudioEmitter  // src: LE_MAP (?RegisterWaterAudioEmitter@BGSWaterAudio@@QAEXPAVNiNode@@PBVBGSSoundDescriptorForm@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140523ac0: populates a cached BSTArray<unsigned> of sound handles per object in a scatter table
#include "types/MemoryManager.h"
#include "types/BSAudioManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_140523ac0_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140523ac0_owner {
    unsigned char _pad_0[0x118];
    char* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140523ac0_owner) == 0x128, "Struct_140523ac0_owner layout");
}

// Opaque_140523ac0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140523ac0_ctx;

namespace {
// Struct_140523ac0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140523ac0_elem {
    unsigned char _pad_0[0xA0];
    float worldX;                        // A0  src: GUESS (medium)
    float worldY;                        // A4  src: GUESS (medium)
    float worldZ;                        // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_140523ac0_elem) == 0xB0, "Struct_140523ac0_elem layout");
}

namespace {
struct Obj140ccb320;
struct IAllocatorFunctor;
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];

extern "C" char DAT_1420b36f8[];
extern "C" unsigned int DAT_1420b36fc;
extern "C" void* DAT_1420b3708;
extern "C" char* DAT_1420b3718;

extern "C" volatile unsigned long DAT_143203fd0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" bool BSTScatterTable_Insert_241c0(void* table, const void* key_ptr, const void* val_ptr, void* extra_ptr);  // 1405241c0
extern "C" bool BSSoundHandle_SetPosition_c99c0(void* p, float a, float b, float c);  // 140cc99c0
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

namespace {

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

struct AllocFunctorScope {
    IAllocatorFunctor f;
    __forceinline AllocFunctorScope(void* a) {
        f.vtbl = vtbl_1417e16e8;
        f.alloc = a;
    }
    __forceinline ~AllocFunctorScope() {
        f.vtbl = vtbl_1417e1408;
    }
};

struct TagScope {
    unsigned* ptr;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        unsigned* p = &core1_tlsAllocTag;
        ptr = p;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope() {
        *ptr = old;
    }
};

struct SpinLockGuard {
    volatile long* lock;
    __forceinline SpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }
    __forceinline ~SpinLockGuard() {
        volatile long* p = lock;
        if (p) {
            _mm_lfence();
            if (*(unsigned long*)p == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(p + 1, 0, 1);
                } else {
                    _InterlockedDecrement(p + 1);
                }
            }
        }
    }
};

struct SoundHandle {
    int id;
    char flag;
    int extra;
    __forceinline SoundHandle() : id(-1), flag(0), extra(0) {}
};

struct HeapArray {
    int* data;
    unsigned int cap;
    unsigned int pad0C;
    unsigned int size;
    unsigned int pad14;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline HeapArray() {
        BSTArrayHeapAllocator_ctor(this);
        BSTArrayBase_ctor(&size);
        size = 0;
        IAllocatorFunctor func;
        func.vtbl = vtbl_1417e16e8;
        func.alloc = this;
        BSTArrayBase_InitialReserve(&size, &func, 4, 4);
    }
};

struct Bucket {
    char* key;
    HeapArray* val;
    Bucket* next;
};

}  // namespace

extern "C" void sub_140523ac0(Opaque_140523ac0_ctx* ctx /* src: GUESS (low) */, Struct_140523ac0_owner* owner /* src: GUESS (low) */, char* target /* src: GUESS (low) */) {
    TagScope tag(0x2C);
    if (owner && target) {
        SpinLockGuard guard(&g_BGSWaterAudio_data_2);
        SoundHandle sound_handle;  // src: GUESS (medium)
        size_t elem_offset = 0;  // src: GUESS (medium)
        uint16_t elem_count = owner->childCount;  // src: GUESS (medium)

        unsigned int key_hash;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&key_hash, (unsigned long long)owner);

        HeapArray* table_arr = nullptr;  // src: GUESS (medium)
        HeapArray* arr_copy = nullptr;  // src: GUESS (medium)

        char* bucket_base = g_BGSWaterAudio_pScatterEntry_2;  // src: GUESS (medium)
        if (bucket_base) {
            Bucket* bucket = (Bucket*)(bucket_base + 0x18ULL * (key_hash & (g_BGSWaterAudio_int - 1)));  // src: GUESS (medium)
            if (bucket->next) {
                Bucket* sentinel = (Bucket*)g_BGSWaterAudio_pScatterEntry;
                while (bucket->key != (char*)owner) {
                    bucket = bucket->next;
                    if (bucket == sentinel) {
                        goto create_new;
                    }
                }
                table_arr = bucket->val;
                arr_copy = table_arr;
                goto found_arr;
            }
        }

    create_new: {
        HeapArray* new_arr = new HeapArray();
        table_arr = new_arr;
        arr_copy = table_arr;
        BSTScatterTable_Insert_241c0(g_BGSWaterAudio_RegisterWaterAudioEmitter_data, &owner, &arr_copy, &new_arr);
    }

    found_arr:
        if (elem_count > 0) {
            size_t remaining = elem_count;  // src: GUESS (medium)
            char* target_copy = target;  // src: GUESS (medium)
            do {
                Struct_140523ac0_elem* elem = (Struct_140523ac0_elem*)*(char**)(owner->children + elem_offset);
                if (elem) {
                    BSAudioManager* mgr = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();
                    mgr->GetSoundHandle(&sound_handle.id, target_copy + 0x20, 0);
                    BSSoundHandle_SetPosition_c99c0(&sound_handle.id, elem->worldX, elem->worldY, elem->worldZ);
                    int handle_id = sound_handle.id;  // src: GUESS (medium)
                    int val_copy = handle_id;
                    (void)val_copy;
                    unsigned int idx;
                    {
                        AllocFunctorScope af(table_arr);
                        idx = BSTArrayBase_AddUninitialized(&table_arr->size, &af.f, table_arr->cap, 4);
                    }
                    table_arr->data[idx] = handle_id;
                }
                elem_offset += 8;
                --remaining;
            } while (remaining != 0);
        }
    }
}
