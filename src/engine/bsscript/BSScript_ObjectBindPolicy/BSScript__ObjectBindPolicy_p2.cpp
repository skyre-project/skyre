// BSScript__ObjectBindPolicy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__ObjectBindPolicy.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSScript__ObjectBindPolicy.cpp.
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IVMObjectBindInterface.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/Struct_141488250.h"
#include "types/MemoryManager.h"
#include "types/BSScript__ObjectBindPolicy.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/BSMemStorage.h"
#include "types/SkyrimScript__DataFileHandleReaderWriter.h"
#include "types/SkyrimScript__ObjectBindPolicy.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_141488250_entry_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141488250_entry_b {
    int typeTag;                          // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];          // 04
};
}

namespace {
// Struct_141488250_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141488250_entry {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
};
static_assert(sizeof(Struct_141488250_entry) == 0x20, "Struct_141488250_entry layout");
}

namespace {
// Struct_141488250_secondEntries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141488250_secondEntries {
    unsigned char _pad_0[0x8];
    int typeTag;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* boundScript;                        // 10  src: GUESS (medium)
    long long next;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141488250_secondEntries) == 0x20, "Struct_141488250_secondEntries layout");
}

// Opaque_141489930_lockGuard: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141489930_lockGuard;

namespace {
// Struct_141488250_guardState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141488250_guardState {
    int ownerThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_141488250_guardState) == 0x8, "Struct_141488250_guardState layout");
}

namespace {
// Struct_141489930_q: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141489930_q {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_141489930_q) == 0x20, "Struct_141489930_q layout");
}
extern "C" char DAT_141990e70[];
extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void BSScript_BoundScript_DecRef(int* self);  // 140630200
extern "C" void EmptyFunction_f1920();  // 1409f1920
extern "C" void ReleaseRefCountedArray_8d2d0(void* p);  // 14148d2d0
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned char BSTScrapHashMap_Find_8d460(void* a, unsigned long long* key, void* out);  // 14148d460
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" unsigned int DAT_14369a278;
namespace {
struct Node {
    unsigned long long key;
    int refs;
    int pad;
    int* ctl;
    Node* next;
};
}
struct BSMemStorage;
struct MemoryManager;
namespace {
// Struct_14148b450_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148b450_tls {
    unsigned char _pad_0[0x768];
    unsigned int memContext;  // 768  // src: LE_MAP (etMemContextS)
    unsigned char _pad_76C[0x4];
};
static_assert(sizeof(Struct_14148b450_tls) == 0x770, "Struct_14148b450_tls layout");
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" long long BSScript_BoundScript_SimpleValue_FromNone(void* a);  // 1414972d0
extern "C" __int64 BSScript_BoundScript_SimpleValue_FromObjectHandle(void* a, unsigned __int64 v);  // 1414972f0
extern "C" long long BSScript_BoundScript_SimpleValue_FromInt(MemoryManager* a, int v);  // 141497330
extern "C" __int64 BSScript_BoundScript_SimpleValue_FromFloat(void* a, float v);  // 141497360
extern "C" __int64 BSScript_BoundScript_SimpleValue_FromBool(void* a, bool v);  // 141497400
extern "C" bool BSScript_ObjectBindPolicy_ReadString(BSMemStorage* a, void* b);  // 14148aba0
extern "C" long long BSScript_BoundScript_SimpleValue_FromString(MemoryManager* a, void* b);  // 1414973a0

// sub_141488250  name: BSScript::ObjectBindPolicy::~ObjectBindPolicy  // src: LE_MAP (??1ObjectBindPolicy@BSScript@@UAE@XZ, matched by the vtables it references: BSScript::ObjectBindPolicy)
// Tears down an ObjectBindPolicy-like object: releases its bound-entry array, guard lock, and second array.
void BSScript__ObjectBindPolicy::Teardown() {
    SKD_FN(141488250);
    *(void**)this = BSScript_ObjectBindPolicy_vftable;
    Struct_141488250_guardState* guard = 0;  // src: GUESS (medium) (guard lock output slot)
    BSAutoLock_BSSpinLock_ctor((void**)&guard, (volatile unsigned long*)&this->attachedScriptsLock);
    Struct_141488250* entries = (Struct_141488250*)this->attachedScripts.entries;  // src: GUESS (medium) (bound-entry array base)
    if (entries) {
        int count = this->attachedScripts.capacity;  // src: GUESS (medium) (entry count)
        if (count) {
            Struct_141488250_entry* entry = (Struct_141488250_entry*)&entries->unk10;  // src: GUESS (medium) (cursor over 0x20-byte entries)
            do {
                --count;
                if (entry->next) {
                    int kind = ((Struct_141488250_entry_b*)entry)[-1].typeTag;  // src: GUESS (medium) (entry kind tag)
                    volatile int* p = *(volatile int**)entry;  // src: GUESS (medium) (entry object pointer)
                    // ONE 0x10 variable copy {kind @+0, value @+8} (retail [rsp+0x28]/[rsp+0x30]): sub_14148d2d0
                    // reads/writes both, and the value released afterwards is re-read from +8
                    struct {
                        int kind;
                        volatile int* p;
                    } tmp = {kind, p};  // src: GUESS (medium) (local copy of entry)
                    if (tmp.kind == 1 && p) _InterlockedIncrement((volatile long*)p);
                    ReleaseRefCountedArray_8d2d0(&tmp);
                    if (tmp.kind == 1) BSScript_BoundScript_DecRef((int*)tmp.p);
                    entry->next = 0;
                    if (((Struct_141488250_entry_b*)entry)[-1].typeTag == 1) BSScript_BoundScript_DecRef(*(int**)entry);
                }
                ++entry;
            } while (count);
            entries = (Struct_141488250*)this->attachedScripts.entries;
        }
        if (*(int*)MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entries, false);
        this->attachedScripts.entries = 0;
    }
    this->attachedScripts.capacity = 0;
    *(long long*)&this->attachedScripts.free = 0;

    Struct_141488250_guardState* guardState = guard;  // src: GUESS (medium) (guard lock object)
    if (guardState) {
        _mm_lfence();
        if (guardState->ownerThread == (int)GetCurrentThreadId()) {
            if (guardState->lockCount == 1) {
                guardState->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&guardState->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&guardState->lockCount);
            }
        }
    }

    Struct_141488250_secondEntries* secondEntries = (Struct_141488250_secondEntries*)this->attachedScripts.entries;  // src: GUESS (medium) (second pass over same array)
    if (secondEntries) {
        int secondCount = this->attachedScripts.capacity;  // src: GUESS (medium) (entry count, second pass)
        if (secondCount) {
            do {
                --secondCount;
                if (secondEntries->next) {
                    ((void (*)(char*, char*))EmptyFunction_f1920)((char*)secondEntries, (char*)&secondEntries->typeTag);
                    secondEntries->next = 0;
                    if (secondEntries->typeTag == 1) BSScript_BoundScript_DecRef((int*)secondEntries->boundScript);
                }
                ++secondEntries;
            } while (secondCount);
            secondEntries = (Struct_141488250_secondEntries*)this->attachedScripts.entries;
        }
        if (*(int*)MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(secondEntries, false);
        this->attachedScripts.entries = 0;
    }
    this->attachedScripts.capacity = 0;
    *(long long*)&this->attachedScripts.free = 0;
}

// sub_141489930  name: BSScript::ObjectBindPolicy::ClearDiskLoadedBoundInfo  // src: LE_MAP (?ClearDiskLoadedBoundInfo@ObjectBindPolicy@BSScript@@QAEX_K@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// Locked hash-table lookup and erase of a keyed node with TLS-tagged recursion guard (sub_141489930).
__int64 BSScript__ObjectBindPolicy::RemoveAttachedScript_141489930(unsigned long long handle /* src: GUESS (low) */) {
    SKD_FN(141489930);
    BSScript__ObjectBindPolicy* const self_ = this;
    unsigned long long key = handle;
    __int64 result;
    unsigned char ok = ((unsigned char (*)(void**))(*(BSScript__ObjectBindPolicy_vtbl**)(self_))->Unk_08)((void**)this);
    result = ok;
    if (!ok) {
        BSScript__IVirtualMachine* vmInterface = self_->vm;
        BSScript__IObjectHandlePolicy* vmSub = (BSScript__IObjectHandlePolicy*)vmInterface->GetObjectHandlePolicy1();  // src: GUESS (low)
        result = vmSub->EmptyHandle();
        if (handle != (unsigned long long)result) {
            // per-thread depth counter used as a recursion guard
            unsigned* tlsDepth = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (low)
            unsigned savedDepth = *tlsDepth;  // src: GUESS (medium)
            *tlsDepth = 0x18;
            ((void (*)(void**, unsigned long long))(*(BSScript__ObjectBindPolicy_vtbl**)(self_))->ClearDiskLoadedBoundInfoImpl)((void**)this, handle);
            Opaque_141489930_lockGuard* lockGuard;  // src: GUESS (medium)
            BSAutoLock_BSSpinLock_ctor((void**)&lockGuard, (volatile unsigned long*)&((BSScript__ObjectBindPolicy*)((void**)this))->attachedScriptsLock.owningThread);
            {
                BSScript__IVMObjectBindInterface* bindHandler = self_->bindInterface;
                bindHandler->RemoveAllDiskLoadedBoundObjects(handle);
            }
            long long guardSlot[8];  // src: GUESS (low)
            guardSlot[0] = 0;
            unsigned long long keyCopy = handle;  // src: GUESS (low)
            if (BSTScrapHashMap_Find_8d460((void**)this + 4, &keyCopy, guardSlot)) {
                unsigned hashVal;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&hashVal, handle);
                Node* bucket = (Node*)self_->attachedScripts.entries;  // src: GUESS (medium)
                if (bucket) {
                    Node* node = &((Node*)bucket)[(unsigned long long)(hashVal & (self_->attachedScripts.capacity - 1))];  // src: GUESS (medium)
                    if (node->next) {
                        Node* prev = nullptr;  // src: GUESS (medium)
                        while (node->key != handle) {
                            prev = node;
                            node = node->next;
                            if ((void**)node == (void**)self_->attachedScripts.sentinel)
                                goto LABEL_22;
                        }
                        Node* nextNode = node->next;  // src: GUESS (medium)
                        void** sentinel = (void**)self_->attachedScripts.sentinel;  // src: GUESS (medium)
                        if ((void**)nextNode == sentinel) {
                            if (prev)
                                prev->next = (Node*)sentinel;
                            node->next = nullptr;
                            if (node->refs == 1)
                                BSScript_BoundScript_DecRef(node->ctl);
                        } else {
                            node->next = nullptr;
                            if (node->refs == 1)
                                BSScript_BoundScript_DecRef(node->ctl);
                            if (nextNode) {
                                *node = *nextNode;
                            } else {
                                Struct_141489930_q* q = (Struct_141489930_q*)node;
                                q->unk00 = 0;
                                q->unk08 = 0;
                                q->unk10 = 0;
                                q->unk18 = 0;
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            nextNode->next = nullptr;
                        }
                        ++self_->attachedScripts.free;
                    }
                }
            LABEL_22:
                ReleaseRefCountedArray_8d2d0(guardSlot);
            }
            if ((unsigned)guardSlot[0] == 1)
                BSScript_BoundScript_DecRef((int*)guardSlot[1]);
            volatile long* lk = (volatile long*)lockGuard;
            if (lk) {
                _mm_lfence();
                if (lk[0] == (long)GetCurrentThreadId()) {
                    if (lk[1] == 1) {
                        lk[0] = 0;
                        _mm_mfence();
                        _InterlockedCompareExchange(&lk[1], 0, 1);
                    } else {
                        _InterlockedDecrement(&lk[1]);
                    }
                }
            }
            result = savedDepth;
            *tlsDepth = savedDepth;
        }
    }
    return result;
}

// sub_14148b450  name: BSScript::ObjectBindPolicy::ReadSingleValue  // src: FO4_PDB (?ReadSingleValue@ObjectBindPolicy@BSScript@@CA_NW4RawType@TypeInfo@2@AEBUIHandleReaderWriter@2@GAEBVBSStorage@@AEAVSimpleValue@BoundScript@2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_14148b450: 6-way switch that reads a value through a vtable reader and forwards it to a sink (cases 0-5).
// static
__int64 BSScript__ObjectBindPolicy::ReadSingleValue(SkyrimScript__ObjectBindPolicy* self /* src: GUESS (low) */, int kind /* src: GUESS (medium) */, SkyrimScript__DataFileHandleReaderWriter* reader64 /* src: GUESS (low) */, unsigned short width /* src: GUESS (low) */, BSMemStorage* reader /* src: GUESS (medium) */, MemoryManager* sink /* src: GUESS (medium) */) {
    SKD_FN(14148b450);
    __int64 returnValue = 0;  // src: GUESS (medium)
    switch (kind) {
    case 0:
        returnValue = BSScript_BoundScript_SimpleValue_FromNone(sink);  // src: GUESS (low)
        break;
    case 1: {
        Struct_14148b450_tls* tls = (Struct_14148b450_tls*)*((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (medium)
        unsigned int savedTlsValue = tls->memContext;  // src: GUESS (low)
        unsigned int savedValue = savedTlsValue;  // src: GUESS (low)
        tls->memContext = 0x18;  // Mark TLS state while the value is read
        unsigned __int64 value;  // src: GUESS (medium)
        unsigned __int64 outValue;  // src: GUESS (medium)
        if (width >= 2) {
            reader64->ReadHandle(reader, &outValue);
            value = outValue;
        } else {
            unsigned __int64 raw = 0;  // src: GUESS (medium)
            u64 rawCopy;  // src: GUESS (medium)
            value = 0;
            if (!reader->Read(8, &raw)) {
                value = raw;
                rawCopy = raw;
                if (reader->swapBytes) {
                    savedTlsValue = savedValue;
                    value = _byteswap_uint64(rawCopy);
                }
            }
            outValue = value;
        }
        tls->memContext = savedTlsValue;
        returnValue = BSScript_BoundScript_SimpleValue_FromObjectHandle(sink, value);  // src: GUESS (low)
        break;
    }
    case 2: {
        void* strVal;  // src: GUESS (medium)
        BSFixedString_ctor_b1040(&strVal, InputEvent_QUserEvent_7eed0());
        BSScript_ObjectBindPolicy_ReadString(reader, &strVal);
        BSScript_BoundScript_SimpleValue_FromString(sink, &strVal);
        BSFixedString_Release(&strVal);
        break;
    }
    case 3: {
        unsigned int raw32;  // src: GUESS (medium)
        unsigned int value32 = 0;  // src: GUESS (medium)
        if (!reader->Read(4, &raw32)) {
            value32 = raw32;
            if (reader->swapBytes)
                value32 = _byteswap_ulong(raw32);
        }
        returnValue = BSScript_BoundScript_SimpleValue_FromInt(sink, value32);  // src: GUESS (low)
        break;
    }
    case 4: {
        float raw;  // src: GUESS (medium)
        float fval = 0.0f;  // src: GUESS (medium)
        if (!reader->Read(4, &raw)) {
            fval = raw;
            if (reader->swapBytes) {
                unsigned int swapped = _byteswap_ulong(*(unsigned int*)&fval);  // src: GUESS (low)
                fval = *(float*)&swapped;
            }
        }
        returnValue = BSScript_BoundScript_SimpleValue_FromFloat(sink, fval);  // src: GUESS (low)
        break;
    }
    case 5: {
        unsigned char raw8;  // src: GUESS (medium)
        unsigned char flag8 = 0;  // src: GUESS (medium)
        int status = reader->Read(1, &raw8);  // src: GUESS (medium)
        if (!status)
            flag8 = raw8;
        returnValue = BSScript_BoundScript_SimpleValue_FromBool(sink, flag8 != 0);  // src: GUESS (low)
        break;
    }
    default:
        return returnValue;  // src: GUESS (low)
    }
    return returnValue;  // src: GUESS (low)
}
