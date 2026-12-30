// name: GFxMovieRoot::InvokeAliasInfo::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.990, 3 matched callees agree; declared GFxMovieRoot::InvokeAliasInfo & GFxMovieRoot::InvokeAliasInfo::operator=(GFxMovieRoot::InvokeAliasInfo const &))
// sub_140d404f0: refcounted smart-pointer pair assign (a1 = a2), with sub-object copy at +0x10
#include "types/GMemoryHeap.h"
#include "types/GFxCharacterHandle.h"
#include "types/GASObject.h"
#include "types/GFxMovieRoot__InvokeAliasInfo.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d404f0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d404f0_a2 {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140d404f0_a2) == 0x10, "Struct_140d404f0_a2 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASFunctionRefBase_Assign(long long* dest, long long* other);  // 140d16820
extern "C" void GFxCharacterHandle_dtor(char* p);  // 140d30920
extern "C" char* DAT_143275ae0;

extern "C" long long* sub_140d404f0(GFxMovieRoot__InvokeAliasInfo* self /* src: GUESS (medium) */, GFxMovieRoot__InvokeAliasInfo* invokeAliasInfo) {
    if (invokeAliasInfo->ThisObject) {
        GASObject* p = invokeAliasInfo->ThisObject;
        p->RefCount = (p->RefCount + 1) & 0x8fffffffu;
    }
    GASObject* unk00 = (GASObject*)(void*)self->ThisObject;
    if (unk00) {
        unsigned unk10 = unk00->RefCount;
        if (unk10 & 0x3ffffff) {
            unk00->RefCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)unk00);
        }
    }
    self->ThisObject = invokeAliasInfo->ThisObject;
    GFxCharacterHandle* thisChar = invokeAliasInfo->ThisChar;
    if (thisChar)
        ++thisChar->RefCount;
    char* unk08 = (char*)(void*)self->ThisChar;
    if (unk08) {
        if ((int)--*(int*)unk08 <= 0) {
            GFxCharacterHandle_dtor(unk08);
            char* obj = GMemory_pGlobalHeap;
            ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, unk08);
        }
    }
    self->ThisChar = invokeAliasInfo->ThisChar;
    GASFunctionRefBase_Assign((long long*)&self->Function_Function, (long long*)&invokeAliasInfo->Function_Function);
    return (long long*)self;
}
