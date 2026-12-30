// name: hkbExpressionCondition::compile  // src: LE_MAP (?compile@hkbExpressionCondition@@QAEXABVhkbContext@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_140b00f90: initializes expression object at [rcx+0x18] with symbol tables and cleaned expression string
#include "types/hkStringBuf.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbContext.h"
#include "types/hkbExpressionCondition.h"
#include <windows.h>
#include <stdint.h>
#include "types/Struct_140ab59a0.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "types/hkbBehaviorGraph.h"
#include "types/hkbCompiledExpressionSet.h"

// hkbCompiledExpressionSet in sub_140b00f90: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140b00f90_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b00f90_v10 {
    unsigned char _pad_0[0x78];
    unsigned long long nameTable;  // 78  src: GUESS (low)
};
static_assert(sizeof(Struct_140b00f90_v10) == 0x80, "Struct_140b00f90_v10 layout");
}

namespace {
// Struct_140b00f90_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b00f90_v11 {
    unsigned char _pad_0[0x30];
    unsigned long long unk30;           // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
    unsigned long long unk40;           // 40
    int unk48;                          // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140b00f90_v11) == 0x50, "Struct_140b00f90_v11 layout");
}

namespace {
struct RefObj;
struct Tab140ab5b10 {
    void* p[3];
};
struct Str {
    char* data;
    int len;
    int cap;
};
struct StrBuf {
    char* data;
    int len;
    int cap;
    char buf[128];
};
}

extern "C" unsigned int DAT_14325a844;
// DAT_1420bce00 is the Havok allocator OBJECT (first qword = its vtable), not a pointer to one.
extern "C" char DAT_1420bce00[];
extern "C" const char str_1419bfc31[];
extern "C" const char str_1419e41a0[];
extern "C" const char str_1419c0018[];

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" hkStringBuf* hkStringBuf_ctor_ad430(char* dest, unsigned long long* a2);  // 140aad430
extern "C" int hkStringBuf_replace_ae870(StrBuf* builder, const char* from, const char* to, int rtype);  // 140aae870
extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(void** out);  // 140ab5560
extern "C" void hkCachedHashMap_dtor_b55b0(char* a);  // 140ab55b0
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);
extern "C" RefObj* hkbCompiledExpressionSet_ctor(void* mem);  // 140b1f8e0
extern "C" void hkbCompiledExpressionSet_addExpression(RefObj* obj, const char* expr, Tab140ab5b10* t1, Tab140ab5b10* t2, StrBuf* errBuf);  // 140b1f920

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b00f90(hkbExpressionCondition* condition /* src: GUESS (medium) */, hkbContext* context /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    if (condition->compiledExpressionSet != nullptr)
        return;

    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* memSys = tls->heap;
    hkbCompiledExpressionSet* mem = (hkbCompiledExpressionSet*)memSys->blockAlloc(0x38);
    mem->memSizeAndFlags = 0x38;
    RefObj* newObj = hkbCompiledExpressionSet_ctor(mem);

    RefObj* oldObj = (RefObj*)condition->compiledExpressionSet;
    if (oldObj && oldObj != newObj)
        hkReferencedObject_RemoveReference(oldObj);
    condition->compiledExpressionSet = newObj;

    Tab140ab5b10 tab1;
    Tab140ab5b10 tab2;
    hkCachedHashMap_ctor_b5560(tab1.p);
    hkCachedHashMap_ctor_b5560(tab2.p);

    Struct_140b00f90_v10* graphData = (Struct_140b00f90_v10*)*(uint64_t*)&context->behavior->data;
    if (graphData) {
        Struct_140b00f90_v11* nameTable = (Struct_140b00f90_v11*)graphData->nameTable;
        int idx1 = 0;
        int64_t count1 = nameTable->unk38;
        for (int64_t i = 0; i < count1; ++i, ++idx1) {
            uint64_t raw = ((uint64_t*)nameTable->unk30)[i];
            hkCachedHashMap_insert_b5b10(&tab1, (const char*)(raw & ~1ULL), (void*)(int64_t)idx1);
        }
        int64_t count2 = nameTable->unk48;
        int idx2 = 0;
        for (int64_t i = 0; i < count2; ++i, ++idx2) {
            uint64_t raw = ((uint64_t*)nameTable->unk40)[i];
            hkCachedHashMap_insert_b5b10(&tab2, (const char*)(raw & ~1ULL), (void*)(int64_t)idx2);
        }
    }

    // retail: hkStringBuf at rbp-0x10 with a 0x80 inline buffer (sub_140aad430 sets data=&buf, cap=0x80000080);
    // a bare {data,len,cap} overflowed the stack.
    StrBuf s;
    hkStringBuf_ctor_ad430((char*)&s, (unsigned long long*)&condition->expression);
    hkStringBuf_replace_ae870(&s, str_1419e41a0, str_1419bfc31, 1);
    hkStringBuf_replace_ae870(&s, str_1419c0018, str_1419bfc31, 1);

    StrBuf errBuf;
    errBuf.data = errBuf.buf;
    errBuf.cap = 0x80000080u;
    errBuf.len = 1;
    errBuf.buf[0] = 0;

    hkbCompiledExpressionSet_addExpression((RefObj*)condition->compiledExpressionSet, s.data, &tab1, &tab2, &errBuf);

    errBuf.len = 0;
    if (errBuf.cap >= 0) {
        ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(errBuf.data, (uint32_t)(errBuf.cap & 0x3FFFFFFF));
    }
    errBuf.data = nullptr;
    errBuf.cap = 0x80000000u;

    s.len = 0;
    if (s.cap >= 0) {
        ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(s.data, (uint32_t)(s.cap & 0x3FFFFFFF));
    }
    s.data = nullptr;
    s.cap = 0x80000000u;

    hkCachedHashMap_dtor_b55b0((char*)&tab2);
    hkCachedHashMap_dtor_b55b0((char*)&tab1);
}
