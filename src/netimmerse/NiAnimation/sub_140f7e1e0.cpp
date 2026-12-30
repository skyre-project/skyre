// name: NiTStringTemplateMap<NiTPointerMap<char const *,NiPointer<NiSequence> >,NiPointer<NiSequence> >::SetAt  // src: LE_MAP (?SetAt@?$NiTStringTemplateMap@V?$NiTPointerMap@PBDV?$NiPointer@VNiSequence@@@@@@V?$NiPointer@VNiSequence@@@@@@QAEXPBDV?$NiPointer@VNiSequence@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f7e1e0: hashtable lookup-or-insert of a refcounted value keyed by a2 (refcount swap, bucket link).
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140f7e1e0_newValue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f7e1e0_newValue {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f7e1e0_newValue) == 0xC, "Struct_140f7e1e0_newValue layout");
}

namespace {
// Struct_140f7e1e0_oldValue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f7e1e0_oldValue {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f7e1e0_oldValue) == 0x10, "Struct_140f7e1e0_oldValue layout");
}

namespace {
// Struct_140f7e1e0_refVal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f7e1e0_refVal {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f7e1e0_refVal) == 0xC, "Struct_140f7e1e0_refVal layout");
}

namespace {
// Struct_140f7e1e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f7e1e0_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f7e1e0_unk00) == 0x20, "Struct_140f7e1e0_unk00 layout");
}

namespace {
// Struct_140f7e1e0_valueRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f7e1e0_valueRef {
    void* refVal;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140f7e1e0_valueRef) == 0x8, "Struct_140f7e1e0_valueRef layout");
}

// Opaque_140f7dc10_inner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f7dc10_inner;

namespace {
// Struct_140f7e1e0_newNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f7e1e0_newNode {
    void* next;                        // 00  src: GUESS (medium)
    void* key;                        // 08  src: GUESS (medium)
    void* mappedValue;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f7e1e0_newNode) == 0x18, "Struct_140f7e1e0_newNode layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_140f7e1e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of NiTStringTemplateMap at the same offsets
struct Struct_140f7e1e0_self {
    Struct_140f7e1e0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long ppkHashTable;                    // 10
    int allocator;                          // 18
    unsigned char _pad_1C[0x4];
    char _copy;  // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140f7e1e0_self) == 0x28, "Struct_140f7e1e0_self layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" long long sub_140f7e1e0(Struct_140f7e1e0_self* self /* src: GUESS (medium) */, Opaque_140f7dc10_inner* key /* src: GUESS (medium) */, Struct_140f7e1e0_valueRef* valueRef /* src: GUESS (medium) */) {
    long long bucketOffset = 8LL * (long long)(*(unsigned (**)(char*))(self->vtbl)->unk08)((char*)self);  // src: GUESS (low)
    Struct_140f7e1e0_newNode* node = (Struct_140f7e1e0_newNode*)*(char***)(self->ppkHashTable + bucketOffset);  // src: GUESS (low)
    long long returnValue = 0;  // src: GUESS (low)
    if (node) {
        while (!(*(unsigned char (**)(char*, void*, char*))(self->vtbl)->unk10)((char*)self, key, (char*)node->key)) {
            node = (Struct_140f7e1e0_newNode*)node->next;
            if (!node)
                goto LABEL_4;
        }
        if (!self->_copy)
            node->key = key;
        Struct_140f7e1e0_oldValue* oldValue = (Struct_140f7e1e0_oldValue*)node->mappedValue;  // src: GUESS (medium)
        Struct_140f7e1e0_newValue* newValue = (Struct_140f7e1e0_newValue*)valueRef->refVal;  // src: GUESS (medium)
        returnValue = (long long)newValue;
        if ((char*)oldValue != (char*)newValue) {
            if (newValue)
                _InterlockedIncrement((volatile long*)&newValue->refCount);
            node->mappedValue = newValue;
            if (oldValue) {
                returnValue = _InterlockedExchangeAdd((volatile long*)&oldValue->refCount, -1);
                if ((int)returnValue == 1)
                    returnValue = ((long long (*)(char*))(*(const NiRefObject_vtbl**)oldValue)->DeleteThis)((char*)oldValue);
            }
        }
        char* value = (char*)valueRef->refVal;  // src: GUESS (medium)
        if (value && _InterlockedExchangeAdd((volatile long*)(value + 8), -1) == 1)
            return ((long long (*)(char*))(*(const NiRefObject_vtbl**)value)->DeleteThis)(value);
    } else {
    LABEL_4:
        // Lazily initialise the allocator once before the first node allocation.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140f7e1e0_newNode* newNode = (Struct_140f7e1e0_newNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL, 0, false);  // src: GUESS (medium)
        if (newNode) {
            newNode->next = 0;
            newNode->key = 0;
            newNode->mappedValue = 0;
        } else {
            newNode = nullptr;
        }
        Struct_140f7e1e0_refVal* refVal = (Struct_140f7e1e0_refVal*)valueRef->refVal;  // src: GUESS (medium)
        char* refHolder = (char*)refVal;  // src: GUESS (low)
        if (refVal)
            _InterlockedIncrement((volatile long*)&refVal->refCount);
        refHolder = (char*)refVal;
        (*(void (**)(char*, char**, void*, char**))(self->vtbl)->unk18)((char*)self, (char**)newNode, key, &refHolder);
        newNode->next = *(char**)(self->ppkHashTable + bucketOffset);
        returnValue = self->ppkHashTable;
        *(char**)(returnValue + bucketOffset) = (char*)newNode;
        ++self->allocator;
        char* value = (char*)valueRef->refVal;  // src: GUESS (medium)
        if (value) {
            if (_InterlockedExchangeAdd((volatile long*)(value + 8), -1) == 1)
                return ((long long (*)(char*))(*(const NiRefObject_vtbl**)value)->DeleteThis)(value);
        }
    }
    return returnValue;  // src: GUESS (low)
}
