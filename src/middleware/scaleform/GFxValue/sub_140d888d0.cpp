// name: GASLoadVarsProto::ToString::MemberVisitor::Visit  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.886, 2 matched callees agree; a local class of GASLoadVarsProto::ToString)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d888d0: builds a "obj = *(ptr) & mask" style expression string via cfdf30 into a 9-qword buffer, emits "=" and "&" operators, then releases refcounted temporaries.
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d888d0_name: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d888d0_name {
    unsigned char _pad_0[0x18];
    unsigned int length;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140d888d0_xFFFFFFFFFFFFFFFCULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d888d0_xFFFFFFFFFFFFFFFCULL {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d888d0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d888d0_v11 {
    char* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int length;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d888d0_v11) == 0x20, "Struct_140d888d0_v11 layout");
}

namespace {
// Struct_140d888d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d888d0_a1 {
    unsigned char _pad_0[0x8];
    long long environment;                    // 08  src: GUESS (medium)
    void* queryString;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d888d0_a1) == 0x18, "Struct_140d888d0_a1 layout");
}

struct Obj;

extern "C" char* GStringBuffer_ctor_fcaa0(char* a, char* b);  // 140cfcaa0
extern "C" void GString_ctor_fc9d0(void* a);  // 140cfc9d0
extern "C" void GString_assign_fd330(void* a, void* b);  // 140cfd330
extern "C" void sub_140cfd1d0(char* a);
extern "C" void Scaleform_StringBuffer_AppendString(long long* buffer, const void* src, unsigned long long byteCount);  // 140cfdf30
extern "C" void GString_Clear(unsigned long long* s);  // 140cfe280
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void sub_140d1f2e0(char* a, char* b, char* c);

extern "C" char* DAT_143275ae0;
extern "C" char DAT_141a2ede0[];
extern "C" char DAT_141a2ede4[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d888d0(Struct_140d888d0_a1* self, char** name, char* value) {
    long long buffer[9];
    unsigned long long nameString;
    Struct_140d888d0_v11* object;
    GStringBuffer_ctor_fcaa0((char*)buffer, GMemory_pGlobalHeap);
    GString_ctor_fc9d0(&nameString);
    sub_140d1f2e0(*(char**)*name, (char*)(unsigned long long)((Struct_140d888d0_name*)(*name))->length, (char*)&nameString);
    Scaleform_StringBuffer_AppendString(buffer, (char*)(nameString & 0xFFFFFFFFFFFFFFFCULL) + 0xC, *(unsigned long long*)(nameString & 0xFFFFFFFFFFFFFFFCULL) & 0x7FFFFFFFFFFFFFFFULL);
    Scaleform_StringBuffer_AppendString(buffer, str_Char3D, 0xFFFFFFFFFFFFFFFFULL);
    GString_Clear(&nameString);
    GASValue_ToStringImpl(value, (long long*)&object, self->environment, -1, 0);
    sub_140d1f2e0(object->chars, (char*)(unsigned long long)object->length, (char*)&nameString);
    Scaleform_StringBuffer_AppendString(buffer, (char*)(nameString & 0xFFFFFFFFFFFFFFFCULL) + 0xC, *(unsigned long long*)(nameString & 0xFFFFFFFFFFFFFFFCULL) & 0x7FFFFFFFFFFFFFFFULL);
    Scaleform_StringBuffer_AppendString(buffer, DAT_141a2ede4, 0xFFFFFFFFFFFFFFFFULL);
    GString_assign_fd330(self->queryString, buffer);
    if (--(object->refCount) == 0)
        GASStringNode_ReleaseNode((Obj*)object);
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140d888d0_xFFFFFFFFFFFFFFFCULL*)(nameString & 0xFFFFFFFFFFFFFFFCULL))->refCount[0], -1) == 1) {
        char* g = GMemory_pGlobalHeap;
        ((GMemoryHeap*)g)->vtbl->Free((GMemoryHeap*)g, (void*)(nameString & 0xFFFFFFFFFFFFFFFCULL));
    }
    sub_140cfd1d0((char*)buffer);
}
