// name: GFxCharacterHandle::ChangeName  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.814; declared void GFxCharacterHandle::ChangeName(GASString const &,GFxASCharacter *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Swaps refcounted pointer at a1+0x10/0x18 after building a key string from a2 (+optional a3) via the Delimiter helper; releases the string ref and calls the vtable hook when it hits zero.
#include "types/GASStringNode.h"
#include "types/GFxASCharacter.h"
#include "types/Struct_140d30470.h"
#include "types/GFxCharacterHandle.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d31260_xFFFFFFFFFFFFFFFCull: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d31260_xFFFFFFFFFFFFFFFCull {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d31260_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d31260_v3 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d31260_v3) == 0x18, "Struct_140d31260_v3 layout");
}

struct Obj;

extern "C" void GString_AppendString_fdd30(unsigned long long* self, const char* s, long long n);  // 140cfdd30
extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GString_ctor_fc9d0(unsigned long long* p);  // 140cfc9d0
extern "C" void GFxASCharacter_GetAbsolutePath(void* self, unsigned long long* s);  // 140d33400
extern "C" char DAT_1417f5da0[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d31260(GFxCharacterHandle* self, char** name, GFxASCharacter* pparent) {
    Struct_140d31260_v3* nameNode = (Struct_140d31260_v3*)*name;
    ++nameNode->refCount;
    Struct_140d30470* reloadedName = (Struct_140d30470*)self->Name;
    if (--reloadedName->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)reloadedName);
    self->Name = nameNode;
    unsigned long long ppath;
    GString_ctor_fc9d0(&ppath);
    if (pparent) {
        GFxASCharacter_GetAbsolutePath(pparent, &ppath);
        GString_AppendString_fdd30(&ppath, str_Dot, -1);
    }
    GString_AppendString_fdd30(&ppath, (const char*)*(void**)self->Name, -1);
    GASStringNode* stringNode = (GASStringNode*)GASStringManager_CreateStringNode_0a130(
        *(long long*)((unsigned long long)*name & 0xFFFFFFFFFFFFF800ull),
        (char*)((ppath & 0xFFFFFFFFFFFFFFFCull) + 0xC),
        *(unsigned long long*)(ppath & 0xFFFFFFFFFFFFFFFCull) & 0x7FFFFFFFFFFFFFFFull);
    stringNode->RefCount += 2;
    GASStringNode* namePath = (GASStringNode*)self->NamePath;
    if (--namePath->RefCount == 0)
        GASStringNode_ReleaseNode((Obj*)namePath);
    self->NamePath = stringNode;
    if (--stringNode->RefCount == 0)
        GASStringNode_ReleaseNode((Obj*)stringNode);
    int oldRefCount = _InterlockedExchangeAdd((volatile long*)&((Struct_140d31260_xFFFFFFFFFFFFFFFCull*)(ppath & 0xFFFFFFFFFFFFFFFCull))->refCount[0], -1);
    int r = oldRefCount - 1;
    if (r == 0)
        return ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)(ppath & 0xFFFFFFFFFFFFFFFCull));
    return (unsigned int)r;
}
