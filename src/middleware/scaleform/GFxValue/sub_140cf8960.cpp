// name: GFxValue::ObjectInterface::ToString  // src: SCALEFORM_SDK (similar code, object vote 0.800, 2 matched callees agree; declared void GFxValue::ObjectInterface::ToString(GString *,GFxValue const &)const)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"
#include "types/GString.h"
#include "types/GFxValue__ObjectInterface.h"
#include "types/GFxValue.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cf8960_xFFFFFFFFFFFFFFFCULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cf8960_xFFFFFFFFFFFFFFFCULL {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140cf8960_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cf8960_v12 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140cf8960_v12) == 0x18, "Struct_140cf8960_v12 layout");
}

struct Obj;

extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" void GString_assign_fd1f0(unsigned long long* self, unsigned long long* src);  // 140cfd1f0
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void GFxMovieRoot_GFxValue2ASValue(char* a, unsigned long long b, char* c);  // 140cf4ee0
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140cf8960(GFxValue__ObjectInterface* self, GString* pstr, GFxValue* thisVal) {
    char pdestVal[40];
    Struct_140cf8960_v12* textValue;
    unsigned long long v13;
    GFxSprite* p = (GFxSprite*)(((char*)self->pMovieRoot->pLevel0Movie));
    long long v5 = ((long long (*)(GFxSprite*))p->vtbl->vf1C)(p);
    pdestVal[0] = 0;
    char* root = ((char* (*)(char*)) & GASEnvironment_GetMovieRoot)((char*)v5);
    GFxMovieRoot_GFxValue2ASValue(root, (unsigned long long)thisVal, pdestVal);
    GASValue_ToStringImpl(pdestVal, (long long*)&textValue, v5, -1, 0);
    GString_ctor_fc860((void**)&v13, (const char*)textValue->unk00);
    GString_assign_fd1f0((unsigned long long*)pstr, &v13);
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140cf8960_xFFFFFFFFFFFFFFFCULL*)(v13 & 0xFFFFFFFFFFFFFFFCULL))->unk08[0], -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(v13 & 0xFFFFFFFFFFFFFFFCULL));
    Struct_140cf8960_v12* v8 = textValue;
    if (--v8->unk10 == 0)
        GASStringNode_ReleaseNode((Obj*)v8);
    return ((unsigned long long (*)(char*))&GASValue_dtor)(pdestVal);
}
