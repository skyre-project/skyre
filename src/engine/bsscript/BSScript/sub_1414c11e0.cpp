// name: BSScript::Internal::VirtualMachine::LoadStacks  // src: LE_MAP (?LoadStacks@VirtualMachine@Internal@BSScript@@AAE_NABVBSStorage@@IAA_N@Z, matched by unique string "Unable to load stack %u from save game")
// sub_1414c11e0: loads VM stacks from save game stream and cleans up failed/unloaded stacks
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Struct_14149c7d0.h"
#include "types/BSMemStorage.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member

namespace {
// Struct_1414c11e0_iterCur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c11e0_iterCur {
    unsigned char _pad_0[0x8];
    void* stack;                        // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c11e0_iterCur) == 0x18, "Struct_1414c11e0_iterCur layout");
}

namespace {
// Struct_1414c11e0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c11e0_p {
    unsigned char _pad_0[0x80];
    unsigned int stackID;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c11e0_p) == 0x84, "Struct_1414c11e0_p layout");
}

namespace {
// Struct_1414c11e0_entryNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c11e0_entryNode {
    unsigned char _pad_0[0x8];
    Struct_1414c11e0_entryNode* next;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    unsigned char variable[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c11e0_entryNode) == 0x30, "Struct_1414c11e0_entryNode layout");
}

// Opaque_1414c11e0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414c11e0_obj;

namespace {
// Struct_1414c11e0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c11e0_bucket {
    unsigned int stackID;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* stack;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c11e0_bucket) == 0x18, "Struct_1414c11e0_bucket layout");
}

namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

struct ScrapArray {
    void* unk0;
    unsigned int* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
};
}

extern "C" unsigned int _tls_index;
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void BSScript_Object_UnlockForRunning(void* self, void* node);  // 14148f380
extern "C" unsigned* BSScript_Variable_AsObjectReference(unsigned* p);  // 141490780
extern "C" void BSScript_Stack_Dtor(char* self);  // 14149e350: BSScript::Stack::Dtor
extern "C" char BSScript_Stack_PopFrame(Struct_14149c7d0* self);  // 14149e420
extern "C" bool BSScript_Stack_LoadStack(void* stack, BSMemStorage* stream, char* a3, char* log, void* a5, bool* outOk);  // 14149f7c0
extern "C" unsigned long long* sub_1414cd090(char* map, unsigned long long* outIter, unsigned long long* iter);
extern "C" void operator_delete_sized(void* p, unsigned long long sz);  // 1415a743c

namespace {
struct TagGuard {
    int* ptr;
    int oldVal;
    __forceinline TagGuard() {
        ptr = (int*)(*(char**)(__readgsqword(0x58) + 8ULL * _tls_index) + 0x768);
        oldVal = *ptr;
        *ptr = 0x14;
    }
    __forceinline ~TagGuard() {
        *ptr = oldVal;
    }
};

struct StackPtr {
    volatile long* p;
    __forceinline StackPtr() : p(nullptr) {}
    __forceinline ~StackPtr() {
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            BSScript_Stack_Dtor((char*)p);
            operator_delete_sized((void*)p, 0xA0);
        }
    }
};

struct ScrapUIntArray {
    ScrapArray s;
    __forceinline ScrapUIntArray() {
        s.unk0 = nullptr;
        s.data = nullptr;
        s.cap = 0;
        BSTArrayBase_ctor((char*)&s.size);
    }
    __forceinline ~ScrapUIntArray() {
        if (s.data) {
            BSScrapArrayAllocator_Deallocate(&s);
            s.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&s.size);
    }
};

struct FunctorGuard {
    IAllocatorFunctor f;
    __forceinline FunctorGuard(void* a) {
        f.vtbl = vtbl_1417efb40;
        f.alloc = a;
    }
    __forceinline ~FunctorGuard() {
        f.vtbl = vtbl_1417e1408;
    }
};
}

extern "C" bool sub_1414c11e0(BSScript__Internal__VirtualMachine* vm /* src: GUESS (medium) */, BSMemStorage* akStorage /* name src: FO4_PDB */, unsigned int auiStackCount /* name src: FO4_PDB */, bool* arbDataValid /* name src: FO4_PDB */) {
    TagGuard tag;
    bool loadOk = true;  // src: GUESS (medium)
    unsigned int stackId = 0;  // src: GUESS (medium)
    StackPtr sp;
    bool allLoaded = true;  // src: GUESS (medium)
    ScrapUIntArray failedIds;  // src: GUESS (medium)

    unsigned int loopIdx = 0;  // src: GUESS (high)
    bool allOk;  // src: GUESS (medium)
    if (!auiStackCount) {
        allOk = true;
        goto finish;
    }

    do {
        if (!loadOk)
            goto cleanup_stacks;

        unsigned int rawId;  // src: GUESS (medium)
        int err = ((int (*)(char*, unsigned long long, unsigned int*))(*(BSMemStorage_vtbl**)akStorage)->Read)((char*)akStorage, 4, &rawId);
        if (!err) {
            stackId = rawId;
            if (akStorage->swapBytes) {
                // stream is big-endian: swap the ID
                stackId = _byteswap_ulong(stackId);
            }
        }
        loadOk = (err == 0);
        if (err) {
            ((void (*)(char*, const char*, unsigned long long))(*(const BSScript__Internal__VirtualMachine_vtbl**)((char*)vm))->PostErrorToLogger_3)(  // class: GUESS (confidence: medium) (read, not recorded)
                (char*)vm, "Unable to load stack ID from save game", 2);
            allOk = allLoaded;
        } else {
            unsigned int hash;  // src: GUESS (medium)
            BSCRC32_CRC_4Bytes(&hash, stackId);
            char* bucketTable = (char*)vm->allRunningStacks.entries;  // src: GUESS (medium)
            if (bucketTable) {
                Struct_1414c11e0_bucket* bucket = (Struct_1414c11e0_bucket*)(bucketTable + 0x18ULL * (hash & (vm->allRunningStacks.capacity - 1)));  // src: GUESS (medium)
                for (bool done = (bucket->next == nullptr); !done; done = ((char*)bucket == (char*)vm->allRunningStacks.sentinel)) {  // src: GUESS (medium)
                    if (bucket->stackID == stackId) {
                        volatile long* newStack = (volatile long*)bucket->stack;  // src: GUESS (medium)
                        if (newStack != sp.p) {
                            volatile long* oldStack = sp.p;  // src: GUESS (medium)
                            if (newStack) {
                                _InterlockedIncrement(newStack);
                            }
                            sp.p = newStack;
                            if (oldStack) {
                                if (_InterlockedExchangeAdd(oldStack, -1) == 1) {
                                    BSScript_Stack_Dtor((char*)oldStack);  // src: GUESS (low)
                                    operator_delete_sized((void*)oldStack, 0xA0);  // src: GUESS (low)
                                }
                            }
                        }
                        if (!sp.p)
                            break;

                        bool bstackValid /* name src: FO4_PDB */ = true;  // name was: subOk (GUESS medium)
                        loadOk = BSScript_Stack_LoadStack((void*)sp.p, akStorage, (char*)&static_cast<BSScript__IVMSaveLoadInterface&>(*vm), (char*)vm, vm->stackCallbackSaveInterface, &bstackValid);  // src: GUESS (low)
                        if (loadOk && bstackValid) {
                            allOk = allLoaded;
                            goto next_iter;
                        }

                        char msg1[1024];  // src: GUESS (medium)
                        crt_sprintf_s_18990(msg1, 0x400, "Unable to load stack %u from save game", stackId);
                        ((void (*)(char*, char*, unsigned long long))(*(const BSScript__Internal__VirtualMachine_vtbl**)((char*)vm))->PostErrorToLogger_3)((char*)vm, msg1, 2);  // class: GUESS (confidence: medium) (read, not recorded)
                        allLoaded = false;
                        unsigned int idx;  // src: GUESS (medium)
                        {
                            FunctorGuard fg(&failedIds.s);
                            idx = BSTArrayBase_AddUninitialized(&failedIds.s.size, &fg.f, failedIds.s.cap, 4);
                        }
                        if (idx != 0xFFFFFFFF) {
                            failedIds.s.data[idx] = stackId;
                            allOk = allLoaded;
                        } else {
                            allOk = false;
                        }
                        goto next_iter;
                    }
                    bucket = (Struct_1414c11e0_bucket*)bucket->next;
                }
            }
            char msg2[1024];  // src: GUESS (medium)
            crt_sprintf_s_18990(msg2, 0x400, "Stack %u not found on load", stackId);
            ((void (*)(char*, char*, unsigned long long))(*(const BSScript__Internal__VirtualMachine_vtbl**)((char*)vm))->PostErrorToLogger_3)((char*)vm, msg2, 2);  // class: GUESS (confidence: medium) (read, not recorded)
            allOk = false;
            allLoaded = false;
        }
    next_iter:
        ++loopIdx;
    } while (loopIdx < auiStackCount);

    if (!loadOk || !allOk) {
    cleanup_stacks:
        Struct_1414c11e0_iterCur* iterCur = 0;  // src: GUESS (medium)
        unsigned long long iterEnd = 0;  // src: GUESS (medium)
        unsigned long long tableBase = (unsigned long long)vm->allRunningStacks.entries;  // src: GUESS (medium)
        if (tableBase) {
            iterEnd = tableBase + 0x18ULL * vm->allRunningStacks.capacity;
            char found = 0;  // src: GUESS (medium)
            iterCur = (Struct_1414c11e0_iterCur*)tableBase;
            do {
                if ((unsigned long long)iterCur >= iterEnd)
                    break;
                if (iterCur->next)
                    found = 1;
                else
                    ++iterCur;
            } while (!found);
        }
        unsigned long long iter[2];  // src: GUESS (medium)
        iter[0] = (unsigned long long)iterCur;
        iter[1] = iterEnd;

        while (true) {
            while (true) {
                unsigned long long tblBase = (unsigned long long)vm->allRunningStacks.entries;  // src: GUESS (medium)
                unsigned long long tblEnd = tblBase ? (tblBase + 0x18ULL * vm->allRunningStacks.capacity) : 0;  // src: GUESS (medium)
                if ((unsigned long long)iterCur == tblEnd) {
                    allOk = allLoaded;
                    goto finish;
                }
                if (iterCur) {
                    volatile long* newStack = *(volatile long**)&iterCur->stack;  // src: GUESS (low)
                    if (newStack != sp.p) {
                        volatile long* oldStack = sp.p;  // src: GUESS (low)
                        if (newStack) {
                            _InterlockedIncrement(newStack);
                            iterCur = (Struct_1414c11e0_iterCur*)iter[0];
                        }
                        sp.p = newStack;
                        if (oldStack) {
                            if (_InterlockedExchangeAdd(oldStack, -1) == 1) {
                                BSScript_Stack_Dtor((char*)oldStack);  // src: GUESS (low)
                                operator_delete_sized((void*)oldStack, 0xA0);  // src: GUESS (low)
                            }
                            iterCur = (Struct_1414c11e0_iterCur*)iter[0];
                        }
                    }
                }
                Struct_14149c7d0* stackData = (Struct_14149c7d0*)(sp.p);  // src: GUESS (medium)
                if (stackData->tasklet || !stackData->frameCount)
                    break;

            remove_stack:
                Struct_1414c11e0_entryNode* entryNode = (Struct_1414c11e0_entryNode*)*(char**)&stackData->topFrame;  // src: GUESS (medium)
                while (entryNode) {
                    Opaque_1414c11e0_obj* obj = (Opaque_1414c11e0_obj*)*(void**)BSScript_Variable_AsObjectReference((unsigned int*)&entryNode->variable);  // src: GUESS (low)
                    if (obj)
                        BSScript_Object_UnlockForRunning(obj, stackData);
                    entryNode = entryNode->next;
                    BSScript_Stack_PopFrame(stackData);
                }
                unsigned long long nextState[2];  // src: GUESS (low)
                sub_1414cd090((char*)SCATTER_BODY(&vm->allRunningStacks), nextState, iter);
                iter[0] = nextState[0];
                iter[1] = nextState[1];
                volatile long* oldStack = sp.p;  // src: GUESS (low)
                sp.p = nullptr;
                if (oldStack) {
                    if (_InterlockedExchangeAdd(oldStack, -1) == 1) {
                        BSScript_Stack_Dtor((char*)oldStack);  // src: GUESS (low)
                        operator_delete_sized((void*)oldStack, 0xA0);  // src: GUESS (low)
                    }
                    iterCur = (Struct_1414c11e0_iterCur*)iter[0];
                } else {
                    iterCur = (Struct_1414c11e0_iterCur*)iter[0];
                }
            }

            unsigned int foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
            unsigned int j = 0;  // src: GUESS (medium)
            if (failedIds.s.size) {
                unsigned int* pId = failedIds.s.data;  // src: GUESS (medium)
                unsigned int targetId = ((Struct_1414c11e0_p*)sp.p)->stackID;  // src: GUESS (medium)
                while (true) {
                    unsigned int curJ = j;  // src: GUESS (low)
                    if (foundIdx != 0xFFFFFFFF)
                        goto remove_stack;
                    unsigned int val = *pId;  // src: GUESS (low)
                    ++j;
                    ++pId;
                    foundIdx = curJ;
                    if (val != targetId)
                        foundIdx = 0xFFFFFFFF;
                    if (j >= failedIds.s.size) {
                        if (foundIdx == 0xFFFFFFFF)
                            goto advance_iter;
                        goto remove_stack;
                    }
                }
            }
            do {
            advance_iter:
                ++iterCur;
                iter[0] = (unsigned long long)iterCur;
            } while ((unsigned long long)iterCur < iter[1] && !iterCur->next);
        }
    }

finish:
    *arbDataValid = (*arbDataValid && allOk);
    return loadOk;  // src: GUESS (low)
}
