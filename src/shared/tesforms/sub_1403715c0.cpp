// name: TestCode_Execute  // src: EXE (script command table entry 14208ea30 "TestCode": its execute function)
// sub_1403715c0: iterates actor/reference table entries and formats package/location debug strings
#include "types/TESObjectCELL.h"
#include "types/BSExtraData.h"
#include "types/TESObjectREFR.h"
#include "types/Struct_14036efb0.h"
#include "types/TESWorldSpace.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_1403715c0_loc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403715c0_loc;

namespace {
// Struct_1403715c0_extra: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403715c0_extra {
    unsigned char _pad_0[0x10];
    void* entries;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int count;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1403715c0_extra) == 0x28, "Struct_1403715c0_extra layout");
}

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" BSExtraData* BaseExtraList_GetComponentByTypeId(char* self, int id);  // 1401571c0
extern "C" unsigned* ExtraDataList_GetContainerReferenceHandle(void* a, unsigned* out);  // 140164c80
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" bool InventoryChanges_RemoveReference(long long** self, TESObjectREFR* obj, long long forceMode, char flag);  // 140230cc0
extern "C" bool TESObjectREFR_GetRefPersists(char* a);  // 1402e4ac0
extern "C" bool TESObjectREFR_GetPermanentlyPersistent(char* a);  // 1402e4b10
extern "C" TESWorldSpace* TESObjectREFR_GetWorldSpace(void** self);  // 1402f3e00
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510

extern "C" char* DAT_1421a3808;
extern "C" volatile long DAT_14219e578;
extern "C" char DAT_141b58020;

namespace {

// ONE retail object (0x140371669..679): array head {data, capacity} [rsp+0x60] built by sub_140ce0cb0 and its size
// part [rsp+0x70] = head + 0x10 built by sub_140ce0970 (were two guard objects; the size part sat below the head)
struct ScrapGuard1 {
    void* p0;
    void* p1;
    int val;  // +0x10 size part
    int pad;
    __forceinline ScrapGuard1() {
        BSTArrayHeapAllocator_ctor(reinterpret_cast<char*>(this));
        BSTArrayBase_ctor(reinterpret_cast<char*>(&val));
    }
    __forceinline ~ScrapGuard1() {
        if (p0) {
            BSTArrayHeapAllocator_Deallocate(&p0);
            val = 0;
        }
        reinterpret_cast<void(__fastcall*)(void*)>(BSTArrayBase_dtor_e0ca0)(&val);
        reinterpret_cast<void(__fastcall*)(void*)>(BSTArrayHeapAllocator_dtor)(this);
    }
};
static_assert(offsetof(ScrapGuard1, val) == 0x10, "array size part");

struct LockGuard {
    unsigned* lock;
    __forceinline explicit LockGuard(unsigned* l) : lock(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~LockGuard() {
        if (lock) {
            BSReadWriteLock_UnlockForRead(lock);
        }
    }
};

struct SpinLockGuard {
    volatile long* lock;
    __forceinline explicit SpinLockGuard(volatile long* l) : lock(l) {
        DWORD tid = GetCurrentThreadId();
        _mm_lfence();
        if (*l == static_cast<long>(tid)) {
            _InterlockedIncrement(l + 1);
        } else {
            unsigned int spins = 0;
            if (_InterlockedCompareExchange(l + 1, 1, 0) != 0) {
                _mm_pause();
                if (_InterlockedCompareExchange(l + 1, 1, 0) != 0) {
                    for (;;) {
                        ++spins;
                        for (DWORD sleepMs = 0;; sleepMs = 1) {
                            Sleep(sleepMs);
                            if (_InterlockedCompareExchange(l + 1, 1, 0) == 0)
                                goto acquired;
                            if (spins < 0x2710)
                                break;
                        }
                    }
                }
            acquired:
                _mm_lfence();
            }
            *l = static_cast<long>(tid);
            _mm_sfence();
        }
    }
    __forceinline ~SpinLockGuard() {
        _mm_lfence();
        if (*lock == static_cast<long>(GetCurrentThreadId())) {
            if (lock[1] == 1) {
                *lock = 0;
                _mm_mfence();
                _InterlockedCompareExchange(lock + 1, 0, 1);
            } else {
                _InterlockedDecrement(lock + 1);
            }
        }
    }
};

struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p) {
            char* refObj = p + 0x20;
            long prev = _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(refObj + 0x8), -1);
            if (((prev - 1) & 0x3FF) == 0) {
                (*reinterpret_cast<void(__fastcall**)(char*)>(*reinterpret_cast<char**>(refObj) + 0x8))(refObj);
            }
        }
    }
};

__forceinline const char* CallVfunc190(void* obj) {
    return (*reinterpret_cast<const char*(__fastcall**)(void*)>(*reinterpret_cast<char**>(obj) + 0x190))(obj);
}

}  // namespace

extern "C" char sub_1403715c0() {
    Struct_14036efb0* table = (Struct_14036efb0*)TESForm_pAllForms;
    char* cur = nullptr;
    char* end1 = nullptr;
    char* base = (char*)table->buckets;
    char* end2;

    if (base) {
        uint32_t cap = table->bucketCount;
        end1 = base + 0x18ULL * cap;
        bool found = false;
        cur = base;
        do {
            if (cur >= end1)
                break;
            if (*reinterpret_cast<void**>(cur + 0x10) != nullptr)
                found = true;
            else
                cur += 0x18;
        } while (!found);
        end2 = base + 0x18ULL * (table->bucketCount);
    } else {
        end2 = nullptr;
    }

    void* val = nullptr;
    ScrapGuard1 sg1;

    while (cur != end2) {
        if (cur) {
            val = *reinterpret_cast<void**>(cur + 0x8);
        }
        do {
            cur += 0x18;
        } while (cur < end1 && *reinterpret_cast<void**>(cur + 0x10) == nullptr);

        TESObjectREFR* obj = nullptr;
        if (val) {
            obj = (TESObjectREFR*)(*reinterpret_cast<char*(__fastcall**)(void*)>(*reinterpret_cast<char**>(val) + 0x160))(val);
        }
        if (!obj)
            continue;

        TESObjectCELL* sub60 = obj->parentCell;
        if (sub60 && (*(char*)&sub60->cellFlags & 1) != 0) {
            CallVfunc190(sub60);
        } else if (TESObjectREFR_GetWorldSpace(reinterpret_cast<void**>(obj))) {
            TESWorldSpace* p = TESObjectREFR_GetWorldSpace(reinterpret_cast<void**>(obj));  // src: GUESS (confidence: medium) (read off the code: p -> TESWorldSpace)
            CallVfunc190(p);
        }

        if (TESObjectREFR_GetRefPersists((char*)obj)) {
            TESObjectREFR_GetPermanentlyPersistent((char*)obj);
        }

        char destination[272];
        char source[272];
        char buffer[272];

        memset(destination, 0, 0x104);

        Struct_1403715c0_extra* extra = nullptr;
        {
            LockGuard lg(reinterpret_cast<unsigned*>((char*)&obj->extraList._lock));
            extra = (Struct_1403715c0_extra*)BaseExtraList_GetComponentByTypeId((char*)&obj->extraList, 0x8C);
        }

        if (extra) {
            bool truncated = false;
            {
                SpinLockGuard slg(&g_BSTArray_Contains_data);
                uint32_t count = extra->count;
                if (count) {
                    void** it = (void**)extra->entries;
                    void** itEnd = it + count;
                    while (it != itEnd) {
                        if (*it) {
                            const char* name = CallVfunc190(*it);
                            crt_sprintf_s_18990(source, 0x104, "%s, ", name);
                            size_t dstLen = strlen(destination);
                            size_t srcLen = strlen(source);
                            if (0x101 - dstLen <= srcLen) {
                                truncated = true;
                                break;
                            }
                            strcat_s(destination, 0x104, source);
                        }
                        ++it;
                    }
                }
            }

            if (destination[0]) {
                if (truncated) {
                    strcat_s(destination, 0x104, "...");
                } else {
                    size_t len = strlen(destination);
                    if (len > 2) {
                        destination[len - 2] = 0;
                    }
                }
            } else {
                crt_sprintf_s_18990(destination, 0x104, "-NONE-");
            }
        }

        memset(buffer, 0, 0x104);
        unsigned handleTmp[2];
        unsigned* h = ExtraDataList_GetContainerReferenceHandle(&obj->extraList, handleTmp);

        RefPtr target;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &target.p);
        TESObjectREFR* t = (TESObjectREFR*)target.p;
        if (t) {
            bool inLoc = false;
            Opaque_1403715c0_loc* loc = (Opaque_1403715c0_loc*)reinterpret_cast<long long**(__fastcall*)(char*)>(TESObjectREFR_GetInventoryChanges)((char*)t);
            if (loc) {
                inLoc = InventoryChanges_RemoveReference((long long**)loc, obj, 0, 0);
            }

            const char* locName;
            TESObjectCELL* tSub60 = t->parentCell;
            if (tSub60 && (*(char*)&tSub60->cellFlags & 1) != 0) {
                locName = CallVfunc190(tSub60);
            } else if (TESObjectREFR_GetWorldSpace(reinterpret_cast<void**>(t))) {
                void* p = TESObjectREFR_GetWorldSpace(reinterpret_cast<void**>(t));
                locName = CallVfunc190(p);
            } else {
                locName = " UNKNOWN ";
            }

            uint32_t formId = t->formID;
            const char* tName = CallVfunc190(t);
            const char* prefix = inLoc ? &str_Empty_19 : "NOT ";
            crt_sprintf_s_18990(buffer, 0x104, "%sin %s (%08X) in %s", prefix, tName, formId, locName);
        }
    }

    return 1;
}
