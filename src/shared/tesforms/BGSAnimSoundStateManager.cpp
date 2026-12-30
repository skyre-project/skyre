// BGSAnimSoundStateManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAnimSoundStateManager.h
#include "types/BGSAnimSoundStateManager.h"
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/BSAudioManager.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd.h"
#include "types/_nested.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401f4700_me: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 10 accesses, class not known)
struct Struct_1401f4700_me {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
}

namespace {
// Struct_1401f4700_next: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 4 accesses, class not known)
struct Struct_1401f4700_next {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
}

namespace {
// Struct_1401f4700_unk10_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401f4700_unk10_el {
    unsigned char unk00[0x18];  // 00
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_1401f4700_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f4700_a1 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401f4700_a1) == 0x48, "Struct_1401f4700_a1 layout");
}
namespace {
// Struct_1401f4700_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f4700_e {
    unsigned char _pad_0[0x8];
    char* subMap;                        // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f4700_e) == 0x18, "Struct_1401f4700_e layout");
}
namespace {
// Struct_1401f4700_nw: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f4700_nw {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
    int unk08;                          // 08
};
static_assert(sizeof(Struct_1401f4700_nw) == 0xC, "Struct_1401f4700_nw layout");
}
namespace {
// Struct_1401f4700_subMap: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f4700_subMap {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    void* sentinel;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    char* entries;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1401f4700_subMap) == 0x30, "Struct_1401f4700_subMap layout");
}
namespace {
// Struct_1401f4700_subEntries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f4700_subEntries {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_1401f4700_subEntries) == 0x18, "Struct_1401f4700_subEntries layout");
}
// Opaque_1401f4700_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f4700_ctx;
namespace {
// Struct_1401f4700_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f4700_a2 {
    unsigned long long cmd;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x10];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_1401f4700_a2) == 0x20, "Struct_1401f4700_a2 layout");
}
namespace {
// Struct_1401f4700_m: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f4700_m {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C
    unsigned int unk14;                 // 14
    void* unk18;                        // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_1401f4700_m) == 0x30, "Struct_1401f4700_m layout");
}
namespace {
// Struct_1401f4700_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f4700_table {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned char _pad_10[0x10];
    void* subEntries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1401f4700_table) == 0x28, "Struct_1401f4700_table layout");
}
namespace {
struct Obj140ccb320;
struct IAllocatorFunctor;
typedef unsigned long long u64;
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);
extern "C" char ScatterTable_Insert_f5080(clib::BSTScatterTableBody* self, unsigned* key, unsigned long long* value);
extern "C" char BSTScatterTable_BSFixedString_u64_InsertOrAssign_f5210(char* map, u64* key, u64* val, void* unused);
extern "C" void BSTArray_Destroy_f5680(char* self);
extern "C" bool HashMap_Find(char* self, unsigned long long* key, unsigned long long* out);
extern "C" BGSSoundDescriptorForm* BGSAudio_GetSoundDescriptor_59a70(void* a1);
extern "C" bool BGSAudio_SoundDistanceTest(BGSSoundDescriptorForm* obj, float* v);
extern "C" bool BSSoundHandle_Play(int* self);
extern "C" bool BSSoundHandle_Stop(int* self);
extern "C" void BSSoundHandle_SetObjectToFollow(int* p, void* q);
extern "C" bool BSSoundHandle_NonForwardingRelease(int* self);
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);
extern "C" char* BSTArrayBase_ctor(char* a);
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);
extern "C" void BSTArrayBase_dtor_e0ca0();
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);
extern "C" void BSTArrayHeapAllocator_dtor();
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);
extern "C" long long* BSFixedString_ctor_b1090(long long* dst, long long* src);
extern "C" void BSFixedString_Release(clib::BSFixedString* str);
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char DAT_1417f5da0[];
extern "C" char DAT_142079148[];
extern "C" unsigned long long DAT_1421a3d40;
extern "C" unsigned long long DAT_1421a3d48;
extern "C" unsigned long long DAT_1421a3d50;
extern "C" unsigned long long DAT_1421a3d58;
extern "C" unsigned long long DAT_1421a3d60;
namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if ((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1 & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct LockGuard {
    volatile unsigned long* lock;
    __forceinline LockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }
    __forceinline ~LockGuard() {
        volatile unsigned long* b = lock;
        if (b) {
            _mm_lfence();
            if (b[0] == GetCurrentThreadId()) {
                if (b[1] == 1) {
                    b[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&b[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&b[1]);
                }
            }
        }
    }
};

struct TempFixedStr {
    char* s;
    __forceinline TempFixedStr(const char* str) {
        BSFixedString_ctor_b0f90(&s, str);
    }
    __forceinline ~TempFixedStr() {
        BSFixedString_Release((clib::BSFixedString*)&s);
    }
};

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned int sz, unsigned int align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, sz, align);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct FunctorGuard {
    void* vt;
    void* alloc;
    __forceinline FunctorGuard(void* a) : vt(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~FunctorGuard() {
        vt = vtbl_1417e1408;
    }
};

struct ArrayStorage {
    char** data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
    unsigned int pad2;

    __forceinline ArrayStorage() {
        BSTArrayHeapAllocator_ctor((char*)&data);
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline void clear() {
        char** p = data;
        if (p) {
            unsigned int n = size;
            if (n) {
                unsigned long long cnt = n;
                do {
                    BSFixedString_Release((clib::BSFixedString*)p);
                    ++p;
                    --cnt;
                } while (cnt);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&data);
            size = 0;
        }
    }
    __forceinline ~ArrayStorage() {
        clear();
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();
    }
};

}

// sub_1401f5770  name: BGSAnimSoundStateManager::`scalar deleting destructor'  // src: LE_MAP (??_GBGSAnimSoundStateManager@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSAnimSoundStateManager)
BGSAnimSoundStateManager* BGSAnimSoundStateManager::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1401f5770);
    reinterpret_cast<BSTEventSink*>(this)->Destruct_1401f4500();  // the family header's class method on the sink base at 00
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x48);
    return this;
}

// sub_1401f4700  name: BGSAnimSoundStateManager::ProcessEvent  // src: COMMONLIB (BSTEventSink<BGSAnimSoundEvent>::ProcessEvent, slot 1 of vtable 1417fc308 by the exe's RTTI)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401f4700: processes audio/effect command messages on an object's per-form scatter table
BSEventNotifyControl BGSAnimSoundStateManager::ProcessEvent_1401f4700(void* a2__p) {
    SKD_FN(1401f4700);
    Struct_1401f4700_a2* event = (Struct_1401f4700_a2*)a2__p;
    BGSSoundDescriptorForm* descriptor = nullptr;
    RefGuard ref;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)((unsigned long long*)event + 4), &ref.p);
    TESObjectREFR* obj = (TESObjectREFR*)ref.p;
    if (!obj)
        return BSEventNotifyControl::kContinue;

    unsigned long long formSoundMap = 0;
    unsigned long long handle = 0;
    unsigned int formId = obj->formID;
    unsigned int formIdKey = formId;

    void* followObject = obj->Get3D2();
    void* sceneRoot = followObject;
    if (followObject) {
        unsigned long long cmd = event->cmd;
        if (cmd == g_strSoundPlay || cmd == g_strSoundPlayAt) {
            unsigned long long* keyPtr;
            if (cmd == g_strSoundPlay) {
                keyPtr = &event->unk18;
                descriptor = BGSAudio_GetSoundDescriptor_59a70((void*)*keyPtr);
            } else {
                ArrayStorage arr;
                {
                    FunctorGuard fg(&arr.data);
                    BSTArrayBase_InitialReserve(&arr.size, (void***)&fg, 2, 8);
                }
                keyPtr = &event->unk18;
                const char* srcStr = (const char*)*keyPtr;
                u64 len = 0xFFFFFFFFFFFFFFFFULL;
                do {
                    ++len;
                } while (srcStr[len] != 0);
                unsigned int allocLen = (unsigned int)len + 1;
                {
                    ScrapBuf scrap(allocLen, 8);
                    char* dstStr = (char*)scrap.ptr;
                    strcpy_s(dstStr, allocLen, srcStr);
                    arr.clear();
                    Opaque_1401f4700_ctx* ctx = nullptr;
                    for (char* tok = strtok_s(dstStr, str_Dot, (char**)&ctx); tok; tok = strtok_s(nullptr, str_Dot, (char**)&ctx)) {
                        TempFixedStr tfs(tok);
                        unsigned int idx;
                        {
                            FunctorGuard fg(&arr.data);
                            idx = BSTArrayBase_AddUninitialized(&arr.size, (IAllocatorFunctor*)&fg, arr.cap, 8);
                        }
                        BSFixedString_ctor_b1090((long long*)&arr.data[idx], (long long*)&tfs.s);
                    }
                }
                if (arr.size >= 2) {
                    descriptor = BGSAudio_GetSoundDescriptor_59a70(arr.data[0]);
                    followObject = ((NiAVObject*)sceneRoot)->GetObjectByName(arr.data + 1);
                } else {
                    followObject = sceneRoot;
                }
            }

            if (descriptor && BGSAudio_SoundDistanceTest(descriptor, (float*)(ref.p + 0x54))) {
                LockGuard lg((volatile unsigned long*)((Struct_1401f4700_a1*)this)->unk40);
                unsigned int hash;
                BSCRC32_CRC_4Bytes(&hash, formId);
                char* entries = ((char*)this->soundMapsByFormID.entries);
                char* subMap = nullptr;
                if (entries) {
                    Struct_1401f4700_e* e = &((Struct_1401f4700_e*)entries)[(hash & (this->soundMapsByFormID.capacity - 1))];
                    if (e->next != 0) {
                        for (;;) {
                            if (*(unsigned int*)e == formId) {
                                subMap = e->subMap;
                                formSoundMap = (unsigned long long)subMap;
                                goto found_or_created;
                            }
                            e = (Struct_1401f4700_e*)*(char**)&e->next;
                            if ((char*)e == ((char*)this->soundMapsByFormID.sentinel))
                                break;
                        }
                    }
                }
                {
                    Struct_1401f4700_m* m = (Struct_1401f4700_m*)MemoryManager_Allocate_0b9f0(0x30);
                    subMap = (char*)m;
                    sceneRoot = m;
                    if (m) {
                        (*(unsigned long long*)&m->unk0C) = 0;
                        m->unk14 = 0;
                        m->unk18 = g_BGSAnimSoundStateManager_ProcessEvent_data;
                        m->unk28 = 0;
                    } else {
                        subMap = nullptr;
                    }
                    formSoundMap = (unsigned long long)subMap;
                    ((void(__fastcall*)(char*, unsigned*, unsigned long long*, void**))ScatterTable_Insert_f5080)((char*)SCATTER_BODY(&this->soundMapsByFormID), &formIdKey, &formSoundMap, &sceneRoot);
                }
            found_or_created:
                int* item;
                if (HashMap_Find(subMap, keyPtr, &handle)) {
                    item = (int*)handle;
                    BSSoundHandle_Stop(item);
                    BSSoundHandle_NonForwardingRelease(item);
                } else {
                    Struct_1401f4700_nw* nw = (Struct_1401f4700_nw*)MemoryManager_Allocate_0b9f0(0xC);
                    item = (int*)nw;
                    sceneRoot = nw;
                    if (nw) {
                        ((int*)nw)[0] = -1;
                        *((char*)nw->unk04) = 0;
                        nw->unk08 = 0;
                    } else {
                        item = nullptr;
                    }
                    handle = (unsigned long long)item;
                    char dummy;
                    BSTScatterTable_BSFixedString_u64_InsertOrAssign_f5210(subMap + 8, keyPtr, &handle, &dummy);
                }
                BSAudioManager* mgr = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();
                mgr->GetSoundHandle(item, &static_cast<BSISoundDescriptor&>(*descriptor), 0x10);
                BSSoundHandle_SetObjectToFollow(item, followObject);
                BSSoundHandle_Play(item);
            }
            return BSEventNotifyControl::kContinue;
        }
    }

    unsigned long long cmd = event->cmd;
    if (cmd == g_strSoundStop) {
        bool found = false;
        {
            LockGuard lg((volatile unsigned long*)((Struct_1401f4700_a1*)this)->unk40);
            unsigned int hash;
            BSCRC32_CRC_4Bytes(&hash, formId);
            char* entries = ((char*)this->soundMapsByFormID.entries);
            if (entries) {
                Struct_1401f4700_e* e = &((Struct_1401f4700_e*)entries)[(hash & (this->soundMapsByFormID.capacity - 1))];
                if (e->next != 0) {
                    do {
                        if (*(unsigned int*)e == formId) {
                            char* subMap = e->subMap;
                            formSoundMap = (unsigned long long)subMap;
                            if (HashMap_Find(subMap, &event->unk18, &handle)) {
                                found = true;
                            }
                            break;
                        }
                        e = (Struct_1401f4700_e*)*(char**)&e->next;
                    } while ((char*)e != ((char*)this->soundMapsByFormID.sentinel));
                }
            }
        }
        if (found) {
            BSSoundHandle_Stop((int*)handle);
        }
    } else if (cmd == g_strSoundRelease) {
        bool found = false;
        Struct_1401f4700_subMap* subMap = nullptr;
        {
            LockGuard lg((volatile unsigned long*)((Struct_1401f4700_a1*)this)->unk40);
            unsigned int hash;
            BSCRC32_CRC_4Bytes(&hash, formId);
            char* entries = ((char*)this->soundMapsByFormID.entries);
            if (entries) {
                Struct_1401f4700_e* e = &((Struct_1401f4700_e*)entries)[(hash & (this->soundMapsByFormID.capacity - 1))];
                if (e->next != 0) {
                    do {
                        if (*(unsigned int*)e == formId) {
                            subMap = (Struct_1401f4700_subMap*)e->subMap;
                            formSoundMap = (unsigned long long)subMap;
                            if (HashMap_Find((char*)subMap, &event->unk18, &handle)) {
                                found = true;
                            }
                            break;
                        }
                        e = (Struct_1401f4700_e*)*(char**)&e->next;
                    } while ((char*)e != ((char*)this->soundMapsByFormID.sentinel));
                }
            }
        }
        if (found) {
            BSSoundHandle_NonForwardingRelease((int*)handle);
            unsigned int hash;
            BSCRC32_CRC_8Bytes(&hash, event->unk18);
            char* entries = subMap->entries;
            if (entries) {
                Struct_1401f4700_e* e = &((Struct_1401f4700_e*)entries)[(hash & (subMap->unk0C - 1))];
                if (e->next != 0) {
                    unsigned long long* prev = nullptr;
                    while (((unsigned long long*)e)[0] != event->unk18) {
                        prev = (unsigned long long*)e;
                        e = (Struct_1401f4700_e*)e->next;
                        if ((unsigned long long*)e == (unsigned long long*)subMap->sentinel)
                            goto done_remove_single;
                    }
                    unsigned long long* next = (unsigned long long*)e->next;
                    unsigned long long* sentinel = (unsigned long long*)subMap->sentinel;
                    if (next == sentinel) {
                        if (prev)
                            ((Struct_1401f4700_me*)prev)->unk10 = (unsigned long long)sentinel;
                        e->next = 0;
                        BSFixedString_Release((clib::BSFixedString*)e);
                    } else {
                        e->next = 0;
                        BSFixedString_Release((clib::BSFixedString*)e);
                        if (next) {
                            _mm_storeu_ps((float*)e, _mm_loadu_ps((const float*)next));
                            e->next = ((Struct_1401f4700_next*)next)->unk10;
                        } else {
                            ((unsigned long long*)e)[0] = 0;
                            e->subMap = 0;
                            e->next = 0;
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        }
                        ((Struct_1401f4700_next*)next)->unk10 = 0;
                    }
                    ++subMap->unk10;
                }
            }
        done_remove_single:
            if (handle) {
                ((void (*)(void* block, unsigned int size))operator_delete_sized)((void*)handle, 0xC);
            }
        }
    } else if (cmd == g_strSoundAnimationEnd) {
        LockGuard lg((volatile unsigned long*)((Struct_1401f4700_a1*)this)->unk40);
        unsigned int hash;
        BSCRC32_CRC_4Bytes(&hash, formId);
        char* entries = ((char*)this->soundMapsByFormID.entries);
        if (entries) {
            Struct_1401f4700_e* e = &((Struct_1401f4700_e*)entries)[(hash & (this->soundMapsByFormID.capacity - 1))];
            if (e->next != 0) {
                do {
                    if (*(unsigned int*)e == formId) {
                        char* subMap = e->subMap;
                        formSoundMap = (unsigned long long)subMap;
                        Struct_1401f4700_table* table = (Struct_1401f4700_table*)(subMap + 8);
                        Struct_1401f4700_subEntries* subEntries = (Struct_1401f4700_subEntries*)table->subEntries;
                        unsigned int cap;
                        if (subEntries) {
                            cap = table->unk04;
                            if (cap) {
                                do {
                                    --cap;
                                    if (subEntries->unk10 != 0) {
                                        int* item = (int*)subEntries->unk08;
                                        BSSoundHandle_NonForwardingRelease(item);
                                        if (item) {
                                            ((void (*)(void* block, unsigned int size))operator_delete_sized)(item, 0xC);
                                        }
                                        subEntries->unk10 = 0;
                                        BSFixedString_Release((clib::BSFixedString*)subEntries);
                                    }
                                    ++subEntries;
                                } while (cap);
                                cap = table->unk04;
                            }
                        } else {
                            table->unk04 = 0;
                            cap = 0;
                        }
                        table->unk08 = cap;
                        table->unk0C = cap;

                        unsigned int hash2;
                        BSCRC32_CRC_4Bytes(&hash2, formId);
                        char* mainEntries = ((char*)this->soundMapsByFormID.entries);
                        if (mainEntries) {
                            unsigned long long* me = (unsigned long long*)&((Struct_1401f4700_unk10_el*)mainEntries)[(hash2 & (this->soundMapsByFormID.capacity - 1))];
                            if (((Struct_1401f4700_me*)me)->unk10 != 0) {
                                unsigned long long* prev = nullptr;
                                while (*(unsigned int*)me != formId) {
                                    prev = me;
                                    me = (unsigned long long*)((Struct_1401f4700_me*)me)->unk10;
                                    if (me == ((unsigned long long*)this->soundMapsByFormID.sentinel))
                                        goto done_remove_all;
                                }
                                unsigned long long* next = (unsigned long long*)((Struct_1401f4700_me*)me)->unk10;
                                unsigned long long* sentinel = ((unsigned long long*)this->soundMapsByFormID.sentinel);
                                if (next == sentinel) {
                                    if (prev)
                                        ((Struct_1401f4700_me*)prev)->unk10 = (unsigned long long)sentinel;
                                    ((Struct_1401f4700_me*)me)->unk10 = 0;
                                } else {
                                    ((Struct_1401f4700_me*)me)->unk10 = 0;
                                    if (next) {
                                        _mm_storeu_ps((float*)me, _mm_loadu_ps((const float*)next));
                                        ((Struct_1401f4700_me*)me)->unk10 = ((Struct_1401f4700_next*)next)->unk10;
                                    } else {
                                        me[0] = 0;
                                        ((Struct_1401f4700_me*)me)->unk08 = 0;
                                        ((Struct_1401f4700_me*)me)->unk10 = 0;
                                        *_errno() = 0x16;
                                        _invalid_parameter_noinfo();
                                    }
                                    ((Struct_1401f4700_next*)next)->unk10 = 0;
                                }
                                ++this->soundMapsByFormID.free;
                            }
                        }
                    done_remove_all:
                        if (subMap) {
                            BSTArray_Destroy_f5680((char*)table);
                            ((void (*)(void* block, unsigned int size))operator_delete_sized)(subMap, 0x30);
                        }
                        break;
                    }
                    e = (Struct_1401f4700_e*)*(char**)&e->next;
                } while ((char*)e != ((char*)this->soundMapsByFormID.sentinel));
            }
        }
    }
    return BSEventNotifyControl::kContinue;
}
