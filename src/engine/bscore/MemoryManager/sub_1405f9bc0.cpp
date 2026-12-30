// name: MemoryManager::CreateNamedRefCountedObject  // src: GUESS (confidence: low) (builds a ref-counted object from a descriptor, stores a smart-pointer copy at dst+0x48, then release)
// sub_1405f9bc0: builds a named ref-counted pair via sub_1405fb510, stores a copy into a1+0x48, then releases both refs.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405f9bc0_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405f9bc0_dst {
    unsigned char _pad_0[0x48];
    unsigned char responseQueue[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f9bc0_dst) == 0x50, "Struct_1405f9bc0_dst layout");
}

namespace {
// Struct_1405f9bc0_rcObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f9bc0_rcObj {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int weakCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f9bc0_rcObj) == 0x10, "Struct_1405f9bc0_rcObj layout");
}

namespace {
// Struct_1405f9bc0_rc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f9bc0_rc {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f9bc0_rc) == 0xC, "Struct_1405f9bc0_rc layout");
}

// Opaque_1405f9bc0_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f9bc0_dst;

// Opaque_1405f9bc0_vaList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f9bc0_vaList;

namespace {
// Struct_1405f9bc0_desc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f9bc0_desc {
    unsigned char _pad_0[0x8];
    void* name;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    int unk18;                          // 18
    int unk1C;                          // 1C
    void* text;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1405f9bc0_desc) == 0x28, "Struct_1405f9bc0_desc layout");
}

namespace {
// Struct_1405f9bc0_firstVararg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f9bc0_firstVararg {
    unsigned char _pad_0[0x8];
    void* extRef;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405f9bc0_firstVararg) == 0x10, "Struct_1405f9bc0_firstVararg layout");
}

namespace {
// Struct_1405f9bc0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f9bc0_obj {
    unsigned char _pad_0[0x20];
    int unk20;                          // 20
    int unk24;                          // 24
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405f9bc0_obj) == 0x30, "Struct_1405f9bc0_obj layout");
}

struct BSStr;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void BNETRequester_QueueResponse(void* dst, void* src);  // 1405f7ea0
extern "C" void* BNETRequester_CreateImageRequestResponse(void* out, const void* a3, const void* pv, const void* pi, const void* a4, const void* va);  // 1405fb510
extern "C" char DAT_141b58020[];

namespace {
struct Pair {
    void* obj;
    volatile long* rc;
};
}

extern "C" void sub_1405f9bc0(Opaque_1405f9bc0_dst* dst /* src: GUESS (low) */, int idx /* src: GUESS (low) */, Struct_1405f9bc0_desc* desc /* src: GUESS (low) */, Struct_1405f9bc0_firstVararg* firstVararg /* src: GUESS (low) */, ...) {
    Pair pairOut;  // src: GUESS (medium)
    Pair copy;  // src: GUESS (medium)
    const char* namePtr;  // src: GUESS (medium)
    Opaque_1405f9bc0_vaList* vaList = (Opaque_1405f9bc0_vaList*)((char*)&firstVararg + 8);  // src: GUESS (medium)
    const char* name = str_Empty_19;  // src: GUESS (medium)
    const char* text = str_Empty_19;  // src: GUESS (medium)
    if (desc->name)
        name = (const char*)desc->name;
    namePtr = name;
    BNETRequester_CreateImageRequestResponse(&pairOut, desc, &namePtr, &idx, firstVararg, vaList);
    Struct_1405f9bc0_obj* obj = (Struct_1405f9bc0_obj*)pairOut.obj;  // src: GUESS (medium)
    obj->unk20 = desc->unk18;
    obj->unk24 = desc->unk1C;
    if (desc->text)
        text = (const char*)desc->text;
    BSString_Set_0d710(&obj->unk28, text, 0);
    copy.obj = 0;
    copy.rc = 0;
    volatile Struct_1405f9bc0_rc* rc = (Struct_1405f9bc0_rc*)pairOut.rc;  // src: GUESS (medium)
    if (rc)
        _InterlockedIncrement((volatile long*)&rc->refCount);
    copy = pairOut;
    BNETRequester_QueueResponse(((Struct_1405f9bc0_dst*)dst)->responseQueue, &copy);
    // Drop the local pair's refs; the last strong ref destroys the object.
    if (rc) {
        if (_InterlockedExchangeAdd((volatile long*)&rc->refCount, -1) == 1) {
            Struct_1405f9bc0_rcObj* rcObj = (Struct_1405f9bc0_rcObj*)pairOut.rc;  // src: GUESS (medium)
            (*(void (**)(void*))(rcObj->vtbl))(rcObj);
            if (_InterlockedExchangeAdd((volatile long*)&rcObj->weakCount, -1) == 1)
                (*(void (**)(void*))(rcObj->vtbl + 8))(rcObj);
        }
    }
    // Same release pattern for the vararg-supplied reference.
    NiRefObject* extRef = (NiRefObject*)firstVararg->extRef;  // src: GUESS (medium)
    if (extRef && _InterlockedExchangeAdd((volatile long*)&extRef->_refCount, -1) == 1) {
        ((void (*)(void*))(*(NiRefObject_vtbl**)extRef)->__vecDelDtor)(extRef);
        if (_InterlockedExchangeAdd((volatile long*)&extRef->unk0C, -1) == 1)
            extRef->DeleteThis();
    }
}
