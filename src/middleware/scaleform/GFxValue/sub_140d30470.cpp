// name: GFxCharacterHandle::GFxCharacterHandle  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.778; declared GFxCharacterHandle::GFxCharacterHandle(GASString const &,GFxASCharacter *,GFxASCharacter *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d30470: builds a string-key record (refcounted ptrs at +0x10/+0x18/+0x20), formats key via sub_140cfc9d0/sub_140cfdd30, looks up via sub_140d0a130, then releases refs.
#include "types/GASStringNode.h"
#include "types/Struct_140d30470.h"
#include "types/GFxCharacterHandle.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d30470_xFFFFFFFFFFFFF800ULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d30470_xFFFFFFFFFFFFF800ULL {
    unsigned char _pad_0[0x40];
    char* emptyString;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140d30470_xFFFFFFFFFFFFFFFCULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d30470_xFFFFFFFFFFFFFFFCULL {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d30470_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d30470_v9 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d30470_v9) == 0x18, "Struct_140d30470_v9 layout");
}

struct Obj;

extern "C" void GString_ctor_fc9d0(void* p);  // 140cfc9d0
extern "C" void GFxASCharacter_GetAbsolutePath(void* a, void* b);  // 140d33400
extern "C" void GString_AppendString_fdd30(unsigned long long* self, const char* s, long long n);  // 140cfdd30
extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" char DAT_1417f5da0[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GFxCharacterHandle* sub_140d30470(GFxCharacterHandle* self, void** name, void* pparent, void* pcharacter) {
    Struct_140d30470* nameNode = (Struct_140d30470*)*name;
    self->Name = nameNode;
    ++nameNode->refCount;
    Struct_140d30470_v9* emptyNode = (Struct_140d30470_v9*)((Struct_140d30470_xFFFFFFFFFFFFF800ULL*)(*(char**)((uintptr_t)(*name) & 0xFFFFFFFFFFFFF800ULL)))->emptyString;
    self->NamePath = emptyNode;
    ++emptyNode->refCount;
    Struct_140d30470* originalName = (Struct_140d30470*)*name;
    self->OriginalName = originalName;
    ++originalName->refCount;
    self->RefCount = 1;
    *(void**)&self->pCharacter = pcharacter;

    unsigned long long ppath;
    GString_ctor_fc9d0(&ppath);
    if (pparent) {
        GFxASCharacter_GetAbsolutePath(pparent, &ppath);
        GString_AppendString_fdd30(&ppath, str_Dot, -1);
    }
    GString_AppendString_fdd30(&ppath, *(const char**)self->Name, -1);

    unsigned long long s = ppath & 0xFFFFFFFFFFFFFFFCULL;
    GASStringNode* stringNode = (GASStringNode*)GASStringManager_CreateStringNode_0a130(
        *(long long*)((uintptr_t)(*name) & 0xFFFFFFFFFFFFF800ULL),
        (char*)(s + 0xC),
        *(unsigned long long*)s & 0x7FFFFFFFFFFFFFFFULL);
    stringNode->RefCount += 2;

    GASStringNode* namePath = (GASStringNode*)self->NamePath;
    if (--namePath->RefCount == 0)
        GASStringNode_ReleaseNode((Obj*)namePath);
    self->NamePath = stringNode;
    if (--stringNode->RefCount == 0)
        GASStringNode_ReleaseNode((Obj*)stringNode);

    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140d30470_xFFFFFFFFFFFFFFFCULL*)(ppath & 0xFFFFFFFFFFFFFFFCULL))->refCount[0], -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(ppath & 0xFFFFFFFFFFFFFFFCULL));
    return self;
}
