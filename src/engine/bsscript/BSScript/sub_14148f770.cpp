// name: BSScript::Object::ClearSelfReferences  // src: GUESS (confidence: low) (clears props that point back at this object)
// Reconstruct sub_14148f770: clears self-references across array/object properties of a script object
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14148f770_a1: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14148f770_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long typeInfo;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x20];
    unsigned char variables[0x8];  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_14148f770_ScrapStream_p: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14148f770_ScrapStream_p {
    unsigned char _pad_0[0x30];
    unsigned long long unk30;  // 30
    unsigned char _pad_38[0x30];
    unsigned int unk68;  // 68
};
static_assert(sizeof(Struct_14148f770_ScrapStream_p) == 0x70, "Struct_14148f770_ScrapStream_p layout");
}

struct BSScript__Object;

namespace {
// Struct_14148f770_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148f770_obj {
    void* target;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14148f770_obj) == 0x8, "Struct_14148f770_obj layout");
}

extern "C" void BSScript_Object_ReleaseAndFree(BSScript__Object* self);  // 140385410
extern "C" void* MemoryManager_GetThreadScrapHeap_e3f00(void* out);  // 140ce3f00
extern "C" char* AllocateFromScrapHeap(char* a, char* b);  // 140ce3f70
extern "C" unsigned int BSScript_Object_CountReferencesToTarget(void* set, const void* target, void* a3, int depth);  // 14148f100
extern "C" void BSTBTree_dtor(void* self);  // 14148ff60
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" void BSScript_Variable_FromObject_90830(void* self, void* srcObj);  // 141490830
extern "C" long long* BSScript_Variable_AsArrayReference(void* self);  // 1414909a0
extern "C" void* BSScript_Variable_FromArray(void* self, void* src);  // 141490a30
extern "C" void BSScript_Array_dtor(void* self);  // 14149bce0
extern "C" unsigned int BSScript_ObjectTypeInfo_GetVariableCount(void* self);  // 141492b90
extern "C" unsigned int BSScript_Array_CountReferencesToTarget(const void* array, const void* target, void* visited, int depth);  // 14149c4c0

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct PropVal {
    uint64_t raw;
    uint64_t data;

    __forceinline bool IsArrayType() const {
        uint32_t t = raw;
        return (t - 0xBu <= 4u) || (t >= 0x10u && (raw & 1) != 0);
    }

    __forceinline bool IsArrayTypeFast() const {
        uint32_t t = raw;
        return (t - 0xBu <= 4u) || (t >= 0x10u && (t & 1) != 0);
    }

    __forceinline uint32_t GetType() const {
        uint32_t t = raw;
        if (t < 0x10u)
            return t;
        return IsArrayType() ? 0xBu : 1u;
    }

    __forceinline uint32_t GetTypeFast() const {
        uint32_t t = raw;
        if (t < 0x10u)
            return t;
        return IsArrayTypeFast() ? 0xBu : 1u;
    }

    __forceinline bool HasData() const {
        if (!GetType())
            return false;
        if (IsArrayTypeFast() || GetTypeFast() == 1u)
            return data != 0;
        return true;
    }
};

struct ScrapBuf {
    void* allocator;
    uint32_t unk08;
    uint32_t flags;
    char* data;
    uint64_t size;

    __forceinline ScrapBuf() {
        MemoryManager_GetThreadScrapHeap_e3f00(&allocator);
        unk08 = 0;
        flags = 6;
        data = nullptr;
        size = 0;
        // retail: the first node comes from the pool; its +0x68 / +0x30 are cleared and it becomes `data` (this wrote
        // +0x68 of the 0x20-byte stack object instead -- stack corruption -- and left data NULL)
        char* p = AllocateFromScrapHeap((char*)this, (char*)(uintptr_t)0x80);
        *(uint32_t*)(p + 0x68) = 0;
        *(uint64_t*)(p + 0x30) = 0;
        data = p;
    }

    __forceinline ~ScrapBuf() {
        BSTBTree_dtor(this);
    }
};

struct ObjGuard {
    long long p;
    __forceinline ObjGuard() : p(0) {}
    __forceinline ~ObjGuard() {
        BSScript_Object_ReleaseAndFree((BSScript__Object*)p);
    }
};

struct ArrGuard {
    volatile long* p;
    __forceinline ArrGuard() : p(nullptr) {}
    __forceinline ~ArrGuard() {
        volatile long* v = p;
        if (v && _InterlockedExchangeAdd(v, -1) == 1) {
            BSScript_Array_dtor((void*)v);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate((void*)v, false);
        }
    }
};

__forceinline char* CallAlloc0x80(void* buf) {
    typedef char* (*Fn)(char*, char*);
    return AllocateFromScrapHeap((char*)buf, (char*)(uintptr_t)0x80);
}

struct ScrapStream {
    void* allocator;
    uint32_t unk08;
    uint32_t flags;
    char* data;
    uint64_t size;

    __forceinline ScrapStream() {
        MemoryManager_GetThreadScrapHeap_e3f00(&allocator);
        unk08 = 0;
        flags = 6;
        data = nullptr;
        size = 0;
        Struct_14148f770_ScrapStream_p* p = (Struct_14148f770_ScrapStream_p*)CallAlloc0x80(this);
        p->unk68 = 0;
        p->unk30 = 0;
        data = (char*)p;
    }

    __forceinline ~ScrapStream() {
        BSTBTree_dtor(this);
    }
};

}  // namespace

extern "C" void sub_14148f770(uint64_t* self /* src: GUESS (medium) */) {
    unsigned count = BSScript_ObjectTypeInfo_GetVariableCount((void*)((Struct_14148f770_a1*)self)->typeInfo);
    ArrGuard arrGuard;
    ObjGuard objGuard;
    if (count) {
        PropVal* prop = (PropVal*)&((Struct_14148f770_a1*)self)->variables[0];
        u64 rem = count;
        do {
            if (prop->HasData()) {
                if (prop->IsArrayType()) {
                    ScrapStream stream;
                    long long* arr = BSScript_Variable_AsArrayReference(prop);
                    if (BSScript_Array_CountReferencesToTarget((const void*)*arr, self, &stream, 2))
                        BSScript_Variable_FromArray(prop, &arrGuard.p);
                } else if (prop->GetTypeFast() == 1u) {
                    Struct_14148f770_obj* obj = (Struct_14148f770_obj*)BSScript_Variable_AsObjectReference(prop);
                    if ((uint64_t*)obj->target == self) {
                        BSScript_Variable_FromObject_90830(prop, &objGuard.p);
                    } else {
                        ScrapStream stream;
                        if (BSScript_Object_CountReferencesToTarget(obj->target, self, &stream, 2))
                            BSScript_Variable_FromObject_90830(prop, &objGuard.p);
                    }
                }
            }
            ++prop;
        } while (--rem);
    }
}
