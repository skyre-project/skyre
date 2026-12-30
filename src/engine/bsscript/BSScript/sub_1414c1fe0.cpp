// name: BSScript::Internal::VirtualMachine::LoadSuspendQueue  // src: LE_MAP (?LoadSuspendQueue@VirtualMachine@Internal@BSScript@@AAE_NABVBSStorage@@AAV?$BSTCommonStaticMessageQueue@USuspendedStack@Internal@BSScript@@$0IA@@@AAV?$BSTArray@USuspendedStack@Internal@BSScript@@VBSTArrayHeapAllocator@@@@AA_N@Z, matched by unique string "Failed to read suspended stack from save game")
// sub_1414c1fe0: reads suspended stacks from save game stream and cleans up failed stacks from the VM table
#include "types/BSScript__IVMSaveLoadInterface.h"
#include "polymorphic_object.h"
#include "types/_nested.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSTMessageQueue.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Struct_14149c7d0.h"
#include "types/BSMemStorage.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_1414c1fe0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c1fe0_data_el {
    unsigned char stackEntry[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1414c1fe0_data_el) == 0x10, "Struct_1414c1fe0_data_el layout");
}

namespace {
// Struct_1414c1fe0_first: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c1fe0_first {
    unsigned char _pad_0[0x80];
    unsigned int stackID;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c1fe0_first) == 0x84, "Struct_1414c1fe0_first layout");
}

namespace {
// Struct_1414c1fe0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c1fe0_cur {
    unsigned int stackID;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* stack;                        // 08  src: GUESS (medium)
    char* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c1fe0_cur) == 0x18, "Struct_1414c1fe0_cur layout");
}

namespace {
// Struct_1414c1fe0_frame: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c1fe0_frame {
    unsigned char _pad_0[0x8];
    Struct_1414c1fe0_frame* next;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    unsigned char variable[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c1fe0_frame) == 0x30, "Struct_1414c1fe0_frame layout");
}

namespace {
// Struct_1414c1fe0_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c1fe0_next {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c1fe0_next) == 0x18, "Struct_1414c1fe0_next layout");
}

namespace {
// Struct_1414c1fe0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c1fe0_prev {
    unsigned char _pad_0[0x10];
    char* endSentinel;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1414c1fe0_prev) == 0x18, "Struct_1414c1fe0_prev layout");
}

// Opaque_1414c1fe0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414c1fe0_obj;

namespace {
// Struct_1414c1fe0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c1fe0_node {
    unsigned int stackID;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* stack;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c1fe0_node) == 0x18, "Struct_1414c1fe0_node layout");
}

namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

struct ScrapArray {
    void* unk0;
    unsigned* data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
    unsigned pad1C;
};
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417efb40[];

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void BSScript_Object_UnlockForRunning(void* rcx, void* rdx);  // 14148f380
extern "C" unsigned* BSScript_Variable_AsObjectReference(unsigned* p);  // 141490780
extern "C" void BSScript_Stack_Dtor(char* self);  // 14149e350
extern "C" char BSScript_Stack_PopFrame(Struct_14149c7d0* self);  // 14149e420
extern "C" bool BSScript_Internal_IFuncCallQuery_ReadQuery(void* stream, void* a2, BSScript__IVirtualMachine* vm, bool* outValid, void* outPtr);  // 1414ddbb0
extern "C" void operator_delete_sized(void* p, size_t size);  // 1415a743c

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        p = &core1_tlsAllocTag;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope() {
        *p = old;
    }
};

struct StackEntry {
    char* first;
    char* second;
    __forceinline StackEntry() : first(nullptr), second(nullptr) {}
    __forceinline ~StackEntry() {
        char* s = second;
        if (s && _InterlockedExchangeAdd((volatile long*)(s + 8), -1) == 1) {
            (**(void (***)(char*, unsigned))s)(s, 1);
        }
        char* f = first;
        if (f && _InterlockedExchangeAdd((volatile long*)f, -1) == 1) {
            BSScript_Stack_Dtor(f);
            operator_delete_sized(f, 0xA0);
        }
    }
};

struct ScrapUIntArray : ScrapArray {
    __forceinline ScrapUIntArray() {
        unk0 = nullptr;
        data = nullptr;
        cap = 0;
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapUIntArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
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

struct SmartStackPtr {
    char* p;
    __forceinline SmartStackPtr() : p(nullptr) {}
    __forceinline ~SmartStackPtr() {
        if (p && _InterlockedExchangeAdd((volatile long*)p, -1) == 1) {
            BSScript_Stack_Dtor(p);
            operator_delete_sized(p, 0xA0);
        }
    }
};
}

extern "C" bool sub_1414c1fe0(BSScript__Internal__VirtualMachine* vm /* src: GUESS (medium) */, BSMemStorage* stream /* src: GUESS (medium) */, BSTMessageQueue* handler /* src: GUESS (low) */, clib::BSTArray<void>* outStacks /* src: GUESS (low) */, bool* outValid /* src: GUESS (medium) */) {
    TagScope tagScope(0x14);

    unsigned count = 0;
    unsigned tmpCount;
    int err = stream->Read(4, &tmpCount);
    if (err == 0) {
        count = tmpCount;
        if (((unsigned char*)stream)[0xC]) {
            count = _byteswap_ulong(count);
        }
    }
    bool ok = (err == 0);

    StackEntry entry;
    ScrapUIntArray failedIds;

    for (unsigned i = 0; i < count && ok; ++i) {
        bool valid = true;
        unsigned id = 0;
        unsigned tmpId;
        int err2 = stream->Read(4, &tmpId);
        if (err2 == 0) {
            id = tmpId;
            if (((unsigned char*)stream)[0xC]) {
                id = _byteswap_ulong(id);
            }
        }
        bool idOk = (err2 == 0);

        BSScript__IVMSaveLoadInterface* policy = &static_cast<BSScript__IVMSaveLoadInterface&>(*vm);
        if (!policy->GetStackByID(id, &entry) ||
            !entry.first ||
            !valid) {
            valid = false;
        } else {
            valid = true;
        }

        unsigned char hasSecond;
        if (!idOk || stream->Read(1, &hasSecond) != 0) {
            ok = false;
            char* oldSec = entry.second;
            if (oldSec) {
                entry.second = nullptr;
                if (_InterlockedExchangeAdd((volatile long*)(oldSec + 8), -1) == 1) {
                    ((PolymorphicObject*)oldSec)->DeletingDtor(1);
                }
            }
        } else {
            ok = true;
            if (hasSecond) {
                ok = BSScript_Internal_IFuncCallQuery_ReadQuery(stream, &static_cast<BSScript__IVMSaveLoadInterface&>(*vm), vm, &valid, &entry.second);
            } else {
                char* oldSec = entry.second;
                if (oldSec) {
                    entry.second = nullptr;
                    if (_InterlockedExchangeAdd((volatile long*)(oldSec + 8), -1) == 1) {
                        ((PolymorphicObject*)oldSec)->DeletingDtor(1);
                    }
                }
            }
        }

        if (ok && valid) {
            if (!handler->Push(&entry)) {
                IAllocatorFunctor func;
                func.vtbl = vtbl_1417e16e8;
                func.alloc = outStacks;
                unsigned idx = BSTArrayBase_AddUninitialized(&outStacks->size, &func, outStacks->capacity, 0x10);
                func.vtbl = vtbl_1417e1408;
                if (idx != 0xFFFFFFFF) {
                    StackEntry* dst = (StackEntry*)((Struct_1414c1fe0_data_el*)outStacks->data)[(size_t)idx].stackEntry;
                    dst->first = entry.first;
                    if (entry.first) {
                        _InterlockedIncrement((volatile long*)entry.first);
                    }
                    dst->second = entry.second;
                    if (entry.second) {
                        _InterlockedIncrement((volatile long*)(entry.second + 8));
                    }
                }
            }
        } else {
            vm->PostErrorToLogger_3("Failed to read suspended stack from save game", 2);
            *outValid = false;
            if (entry.first) {
                unsigned stackId = ((Struct_1414c1fe0_first*)entry.first)->stackID;
                IAllocatorFunctor func;
                func.vtbl = vtbl_1417efb40;
                func.alloc = &failedIds;
                unsigned idx = BSTArrayBase_AddUninitialized(&failedIds.size, &func, failedIds.cap, 4);
                func.vtbl = vtbl_1417e1408;
                failedIds.data[idx] = stackId;
            }
        }
    }

    if (failedIds.size > 0) {
        SpinLockGuard lockGuard((unsigned*)&vm->runningStacksLock);
        for (unsigned j = 0; j < failedIds.size; ++j) {
            unsigned key = failedIds.data[j];
            SmartStackPtr stackPtr;

            unsigned hash1;
            BSCRC32_CRC_4Bytes(&hash1, key);
            char* table1 = (char*)vm->allRunningStacks.entries;
            if (table1) {
                unsigned mask1 = vm->allRunningStacks.capacity - 1;
                Struct_1414c1fe0_node* node = (Struct_1414c1fe0_node*)(table1 + 0x18ULL * (hash1 & mask1));
                if (node->next != nullptr) {
                    char* sentinel = (char*)vm->allRunningStacks.sentinel;
                    for (;;) {
                        if (node->stackID == key) {
                            Struct_14149c7d0* val = (Struct_14149c7d0*)node->stack;
                            if (val) {
                                _InterlockedIncrement((volatile long*)val);
                                stackPtr.p = (char*)val;

                                for (Struct_1414c1fe0_frame* frame = (Struct_1414c1fe0_frame*)*(char**)&val->topFrame; frame;) {
                                    Opaque_1414c1fe0_obj* obj = (Opaque_1414c1fe0_obj*)*(void**)BSScript_Variable_AsObjectReference((unsigned*)&frame->variable);
                                    if (obj) {
                                        BSScript_Object_UnlockForRunning(obj, val);
                                    }
                                    frame = frame->next;
                                    BSScript_Stack_PopFrame(val);
                                }

                                unsigned hash2;
                                BSCRC32_CRC_4Bytes(&hash2, key);
                                char* table2 = (char*)vm->allRunningStacks.entries;
                                if (table2) {
                                    unsigned mask2 = vm->allRunningStacks.capacity - 1;
                                    Struct_1414c1fe0_cur* cur = (Struct_1414c1fe0_cur*)(table2 + 0x18ULL * (hash2 & mask2));
                                    if (cur->next != nullptr) {
                                        Struct_1414c1fe0_prev* prev = nullptr;
                                        bool found = true;
                                        while (cur->stackID != key) {
                                            prev = (Struct_1414c1fe0_prev*)cur;
                                            cur = (Struct_1414c1fe0_cur*)cur->next;
                                            if ((char*)cur == (char*)vm->allRunningStacks.sentinel) {
                                                found = false;
                                                break;
                                            }
                                        }
                                        if (found) {
                                            Struct_1414c1fe0_next* next = (Struct_1414c1fe0_next*)cur->next;
                                            char* endSentinel = (char*)vm->allRunningStacks.sentinel;
                                            if ((char*)next == endSentinel) {
                                                if (prev) {
                                                    prev->endSentinel = endSentinel;
                                                }
                                                cur->next = nullptr;
                                                char* oldVal = cur->stack;
                                                if (oldVal && _InterlockedExchangeAdd((volatile long*)oldVal, -1) == 1) {
                                                    BSScript_Stack_Dtor(oldVal);
                                                    operator_delete_sized(oldVal, 0xA0);
                                                }
                                            } else {
                                                cur->next = nullptr;
                                                char* oldVal = cur->stack;
                                                if (oldVal && _InterlockedExchangeAdd((volatile long*)oldVal, -1) == 1) {
                                                    BSScript_Stack_Dtor(oldVal);
                                                    operator_delete_sized(oldVal, 0xA0);
                                                }
                                                if (next) {
                                                    _mm_storeu_ps((float*)cur, _mm_loadu_ps((const float*)next));
                                                    *(uint64_t*)&cur->next = next->next;
                                                } else {
                                                    *(uint64_t*)cur = 0;
                                                    cur->stack = 0;
                                                    cur->next = 0;
                                                    *_errno() = 0x16;
                                                    _invalid_parameter_noinfo();
                                                }
                                                *(char**)&next->next = nullptr;
                                            }
                                            ++vm->allRunningStacks.free;
                                        }
                                    }
                                }
                            }
                            break;
                        }
                        node = (Struct_1414c1fe0_node*)node->next;
                        if ((char*)node == sentinel) {
                            break;
                        }
                    }
                }
            }
        }
    }

    return ok;
}
