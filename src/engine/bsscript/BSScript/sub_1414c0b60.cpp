// name: BSScript::Internal::VirtualMachine::LoadObjects  // src: LE_MAP (?LoadObjects@VirtualMachine@Internal@BSScript@@AAE_NABVBSStorage@@IAA_N@Z, matched by unique string "Unable to load object handle from save game")
// sub_1414c0b60: loads object handles and objects from save game stream
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/MemoryManager.h"
#include "types/BSMemStorage.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/Struct_141498fc0.h"
#include "global_names.h"  // global names
struct BSScript__IVMSaveLoadInterface;
struct BSScript__IVirtualMachine;
struct BSScript__Object;
struct BSStorage;

namespace {
struct Rec {
    char pad[0x18];
    unsigned long long flags;
};
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSScript_Object_Dtor(void* r);  // 14148e1a0
extern "C" bool BSScript_Object_LoadObject(void* r, const BSStorage* a2, const BSScript__IVMSaveLoadInterface* a3, BSScript__IVirtualMachine* a4, void* a5, void* a6);  // 14148e8a0
extern "C" unsigned int BSScript_Object_IncRef(BSScript__Object* p);  // 14148eeb0
extern "C" int BSScript_Object_DecRef(BSScript__Object* self);  // 14148ef60
extern "C" unsigned char BSTBTree_Insert(void* self, void* a2);  // 1414c8db0

namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct SpinLockGuard {
    unsigned* lock;
    __forceinline SpinLockGuard(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard() {
        unsigned* l = lock;
        if (l) {
            _mm_lfence();
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(l + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(l + 1));
                }
            }
        }
    }
};

struct RecPtr {
    Rec* p;
    __forceinline RecPtr() : p(nullptr) {}
    __forceinline ~RecPtr() {
        Rec* r = p;
        if (r && !BSScript_Object_DecRef((BSScript__Object*)r)) {
            BSScript_Object_Dtor(r);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(r, false);
        }
    }
};

struct ScatterEntry {
    unsigned long long key;
    Rec* val;
    ScatterEntry* next;
};

}  // namespace

extern "C" bool sub_1414c0b60(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, BSMemStorage* ctx /* src: GUESS (low) */, unsigned count /* src: GUESS (medium) */, char* failFlag /* src: GUESS (low) */, Struct_141498fc0* resolver /* src: GUESS (low) */) {
    TagScope tag(0x16);
    bool loadOk = true;  // src: GUESS (medium)
    unsigned loopIdx = 0;  // src: GUESS (medium)
    unsigned long long handle = 0;  // src: GUESS (medium)
    SpinLockGuard lockGuard((unsigned*)&self->objectLock);

    if (count) {
        while (loadOk) {
            BSScript__IVMSaveLoadInterface* stream = &static_cast<BSScript__IVMSaveLoadInterface&>(*self);  // src: GUESS (medium) [retyped stream -> BSScript__IVMSaveLoadInterface: GUESS (confidence: medium), read off the code]
            loadOk = (*(bool (**)(void*, void*, unsigned long long*))(*(char**)stream + 0x70))(stream, ctx, &handle);
            if (loadOk) {
                RecPtr recGuard;
                Rec* r = nullptr;  // src: GUESS (medium)
                unsigned hash;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&hash, handle);
                ScatterEntry* table = (ScatterEntry*)self->objectTable.entries;  // src: GUESS (medium)
                if (table) {
                    unsigned mask = self->objectTable.capacity - 1;  // src: GUESS (medium)
                    ScatterEntry* entry = &table[hash & mask];  // src: GUESS (medium)
                    if (entry->next) {
                        ScatterEntry* sentinel = (ScatterEntry*)self->objectTable.sentinel;  // src: GUESS (medium)
                        while (entry->key != handle) {
                            entry = entry->next;
                            if (entry == sentinel)
                                goto not_found;
                        }
                        if (entry->val) {
                            r = entry->val;
                            BSScript_Object_IncRef((BSScript__Object*)r);
                            recGuard.p = r;
                        }
                    }
                }
            not_found:
                bool bobjValid /* name src: FO4_PDB */ = true;  // name was: flag (GUESS medium)
                unsigned uistackLockedTo /* name src: FO4_PDB */ = 0;  // name was: outVal (GUESS medium)
                bool ok = BSScript_Object_LoadObject(r, ctx, &static_cast<BSScript__IVMSaveLoadInterface&>(*self), self, &bobjValid, &uistackLockedTo);  // src: GUESS (medium)
                loadOk = ok;
                if (r) {
                    if (ok && bobjValid) {
                        unsigned long long f = r->flags;  // src: GUESS (medium)
                        if (((f & ~1ULL) != 0) & (unsigned char)f) {
                            BSTBTree_Insert(resolver, &uistackLockedTo);
                        }
                        goto next_iter;
                    }
                    char buf1[1024];  // src: GUESS (medium)
                    crt_sprintf_s_18990(buf1, 0x400, "Unable to load object 0x%X from save game", handle);
                    self->PostErrorToLogger_3(buf1, 2);
                } else {
                    char buf2[1024];  // src: GUESS (medium)
                    crt_sprintf_s_18990(buf2, 0x400, "Object 0x%X not found on load", handle);
                    self->PostErrorToLogger_3(buf2, 2);
                }
                *failFlag = 0;
            next_iter:;
            } else {
                self->PostErrorToLogger_3("Unable to load object handle from save game", 2);
            }
            if (++loopIdx >= count)
                break;
        }
    }
    return loadOk;  // src: GUESS (low)
}
