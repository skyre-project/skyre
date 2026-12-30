// name: BSScript::Internal::VirtualMachine::LoadArrayTable  // src: LE_MAP (?LoadArrayTable@VirtualMachine@Internal@BSScript@@AAE_NABVBSStorage@@AAIAA_N@Z, matched by unique string "Unable to load array table entry from save game")
// sub_1414bfab0: BSScript::Internal::VirtualMachine::LoadArrayTable
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include "types/BSMemStorage.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414bfab0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414bfab0_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414bfab0_unk00) == 0x20, "Struct_1414bfab0_unk00 layout");
}

namespace {
// Struct_1414bfab0_outFlag: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414bfab0_outFlag {
    unsigned char isDataValid;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_1414bfab0_outFlag) == 0x8, "Struct_1414bfab0_outFlag layout");
}

namespace {
// Struct_1414bfab0_vm: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414bfab0_vm {
    Struct_1414bfab0_unk00* unk00;  // 00
    unsigned char _pad_8[0x10];
    unsigned char handlePolicy[0x9428];        // 18  src: GUESS (medium)
    unsigned arraysLock;                   // 9440  src: GUESS (medium)
    unsigned char _pad_9444[0x3C];
    unsigned char arrayTable[0x4];         // 9480  src: GUESS (medium)
    unsigned int arrayTableCapacity;               // 9484  src: GUESS (medium)
    unsigned char _pad_9488[0x8];
    void* sentinel;  // 9490  src: GUESS (low)
    unsigned char _pad_9498[0x8];
    void* table;  // 94A0  src: GUESS (low)
    unsigned char _pad_94A8[0x48];
    unsigned char stringTable[0x1];  // 94F0 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414bfab0_vm) == 0x94F8, "Struct_1414bfab0_vm layout");
}

struct MemoryManager;

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void BSScript_ObjectTypeInfo_dtor(char* self);  // 141491e00
extern "C" void BSScript_Array_dtor(long long self);  // 14149bce0
extern "C" bool BSScript_Internal_ReadableStringTable_ReadString(char* strtab, void* store, void* out);  // 1414aaa10
extern "C" bool BSScript_Internal_VirtualMachine_CreateArrayImpl(char* self, long long* a2, unsigned a3, volatile int** slot);  // 1414bd670
extern "C" char HashMap_FindOrInsert_c5dd0(char* self, unsigned long long* key, volatile int** value);  // 1414c5dd0
extern "C" void ReleaseRefCountedObject_cc9e0(void* refObj);  // 1414cc9e0
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_141741290(void);

extern "C" __declspec(thread) unsigned tls_memContext;
extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" char* DAT_1421a3cb0;
extern "C" int DAT_1421a3cb8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &tls_memContext;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct FixedString {
    char* data;
    __forceinline FixedString() {
        BSFixedString_ctor_b1040((void**)&data, (void* const*)InputEvent_QUserEvent_7eed0());
    }
    __forceinline ~FixedString() {
        BSFixedString_Release(&data);
    }
};

struct ArrayPtr {
    volatile int* p;
    __forceinline ArrayPtr() : p(nullptr) {}
    __forceinline ~ArrayPtr() {
        if (p && _InterlockedExchangeAdd((volatile long*)p, -1) == 1) {
            volatile int* tmp = p;
            BSScript_Array_dtor((long long)tmp);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate((void*)tmp, false);
        }
    }
};

struct TypeInfoPtr {
    volatile int* p;
    __forceinline TypeInfoPtr() : p(nullptr) {}
    __forceinline ~TypeInfoPtr() {
        if (p && _InterlockedExchangeAdd((volatile long*)p, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((char*)p);
            operator_delete_sized((__int64)p);
        }
    }
};

struct SpinLockGuard {
    unsigned* lock;
    __forceinline SpinLockGuard(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard() {
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock[1]);
                }
            }
        }
    }
};

struct ScatterEntry {
    uint64_t key;
    volatile int* val;
    ScatterEntry* next;
};

}  // namespace

extern "C" bool sub_1414bfab0(Struct_1414bfab0_vm* vm /* src: GUESS (medium) */, BSMemStorage* aStorage /* name src: FO4_PDB */, unsigned int* aruiArrayCount /* name src: FO4_PDB */, Struct_1414bfab0_outFlag* arbDataValid /* name src: FO4_PDB */) {
    TagScope tag(0x16);

    unsigned int countTmp;
    int err = aStorage->Read(4, &countTmp);
    if (err == 0) {
        *aruiArrayCount = countTmp;
        if (((unsigned char*)aStorage)[0xC] != (unsigned char)err) {
            *aruiArrayCount = _byteswap_ulong(*aruiArrayCount);
        }
    }
    bool ok = (err == 0);

    uint64_t handle = 0;
    FixedString str;
    unsigned char rawType = 0;
    ArrayPtr arr1;
    ArrayPtr arr2;
    unsigned int idx = 0;

    if (*aruiArrayCount > 0) {
        while (ok) {
            bool readOk;
            char* handlePolicy = (char*)&vm->handlePolicy;
            if ((*(bool (**)(void*, void*, uint64_t*))(*(char**)handlePolicy + 0x70))(handlePolicy, aStorage, &handle) &&
                aStorage->Read(1, &rawType) == 0) {
                readOk = true;
            } else {
                readOk = false;
            }

            unsigned int typeVal;
            if (rawType <= 5 || (unsigned char)(rawType - 0xB) <= 4) {
                typeVal = rawType;
                if (typeVal == 1) {
                    if (!readOk || !BSScript_Internal_ReadableStringTable_ReadString((char*)&vm->stringTable, aStorage, &str.data)) {
                        ok = false;
                        ((BSScript__Internal__VirtualMachine*)vm)->PostErrorToLogger_3((const char*)("Unable to load array table entry from save game"), 2);
                        goto next_iter;
                    }
                    goto read_len;
                }
            } else {
                char buf1[1024];
                crt_sprintf_s_18990(buf1, 0x400, "Loaded invalid type %d for array 0x%X", (unsigned int)rawType, handle);
                ((BSScript__Internal__VirtualMachine*)vm)->PostErrorToLogger_3((const char*)buf1, 2);
                typeVal = 0;
                arbDataValid->isDataValid = 0;
            }

            if (BSFixedString_QEmptyString_guard > _Init_thread_epoch) {
                crt_Init_thread_header(&BSFixedString_QEmptyString_guard);
                if (BSFixedString_QEmptyString_guard == -1) {
                    BSFixedString_ctor_b1040((void**)&BSFixedString_QEmptyString_empty, (void* const*)InputEvent_QUserEvent_7eed0());
                    crt_atexit(dtor_141741290);
                    crt_Init_thread_footer(&BSFixedString_QEmptyString_guard);
                }
            }
            BSFixedString_assign_b11e0(&str.data, &BSFixedString_QEmptyString_empty);

            if (!readOk) {
                ok = false;
                ((BSScript__Internal__VirtualMachine*)vm)->PostErrorToLogger_3((const char*)("Unable to load array table entry from save game"), 2);
                goto next_iter;
            }

        read_len:
            unsigned int lenTmp;
            if (aStorage->Read(4, &lenTmp) != 0) {
                ok = false;
                ((BSScript__Internal__VirtualMachine*)vm)->PostErrorToLogger_3((const char*)("Unable to load array table entry from save game"), 2);
                goto next_iter;
            }

            unsigned int arrLen = lenTmp;
            if (((unsigned char*)aStorage)[0xC] != 0) {
                arrLen = _byteswap_ulong(arrLen);
            }
            ok = true;

            long long typeDesc = 0;
            *(unsigned int*)&typeDesc = typeVal;

            if (typeVal == 1) {
                TypeInfoPtr ti;
                bool tiOk = ((BSScript__IVirtualMachine*)vm)->GetScriptObjectType1(&str.data, &ti.p);
                volatile int* rawTi = ti.p;
                if (tiOk && rawTi) {
                    typeDesc = (long long)rawTi;
                } else {
                    *(unsigned char*)&typeVal = 0;
                }
            }

            if ((unsigned char)typeVal != 0 && BSScript_Internal_VirtualMachine_CreateArrayImpl((char*)vm, &typeDesc, arrLen, &arr1.p) && arr1.p != nullptr) {
                SpinLockGuard guard((unsigned*)&vm->arraysLock);
                unsigned int hash;
                BSCRC32_CRC_8Bytes(&hash, handle);

                ScatterEntry* table = (ScatterEntry*)vm->table;
                if (table) {
                    unsigned int mask = vm->arrayTableCapacity - 1;
                    ScatterEntry* entry = &table[hash & mask];
                    if (entry->next != nullptr) {
                        ScatterEntry* sentinel = (ScatterEntry*)vm->sentinel;
                        while (entry->key != handle) {
                            entry = entry->next;
                            if (entry == sentinel)
                                goto insert_entry;
                        }
                        volatile int* found = entry->val;
                        volatile int* old = arr2.p;
                        if (found != old) {
                            if (found) {
                                _InterlockedIncrement((volatile long*)found);
                            }
                            arr2.p = found;
                            ReleaseRefCountedObject_cc9e0((void*)old);
                        }
                        if (arr2.p != nullptr) {
                            char buf2[1024];
                            crt_sprintf_s_18990(
                                buf2,
                                0x400,
                                "Duplicate array handle 0x%X loaded from object handle table - second object ignored",
                                handle);
                            ((BSScript__Internal__VirtualMachine*)vm)->PostErrorToLogger_3((const char*)buf2, 2);
                            arbDataValid->isDataValid = 0;
                            goto unlock_done;
                        }
                    }
                }
            insert_entry:
                HashMap_FindOrInsert_c5dd0((char*)&vm->arrayTable, &handle, &arr1.p);
            unlock_done:;
            } else {
                char buf3[1024];
                crt_sprintf_s_18990(buf3, 0x400, "Unable to re-create array 0x%08X", handle);
                ((BSScript__Internal__VirtualMachine*)vm)->PostErrorToLogger_3((const char*)buf3, 2);
                arbDataValid->isDataValid = 0;
            }

        next_iter:
            idx++;
            if (idx >= *aruiArrayCount)
                break;
        }
    }

    return ok;
}
