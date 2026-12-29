// name: GASStyleSheetProto::Load  // src: LE_MAP (?Load@GASStyleSheetProto@@SAXABVGASFnCall@@@Z, matched by the vtables it references: GRefCountImplCore)
// locals: src: GUESS (confidence: medium) (named from their use)
// Style-sheet/object-slot setup: validates a1 via sub_140d0c840(a1,0x1F), then either re-tags a1+8 or builds a refcounted helper object and dispatches through sub_140d41870.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e54ce0_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e54ce0_v15 {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140e54ce0_v15) == 0x18, "Struct_140e54ce0_v15 layout");
}

namespace {
// Struct_140e54ce0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASFnCall at the same offsets
struct Struct_140e54ce0_a1 {
    unsigned char _pad_0[0x8];
    void* Result;                        // 08
    unsigned long long ThisPtr;           // 10
    unsigned char _pad_18[0x18];
    void* Env;                        // 30
    int NArgs;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140e54ce0_a1) == 0x40, "Struct_140e54ce0_a1 layout");
}

namespace {
// Struct_140e54ce0_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e54ce0_v8 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;                    // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140e54ce0_v8) == 0x28, "Struct_140e54ce0_v8 layout");
}
struct Obj;
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, char* b);  // 140d0dd80
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GFxMovieRoot_AddCssLoadQueueEntry(void* a, char* b, void* c, char* d, int e);  // 140d41870
extern "C" char DAT_141a2d5a0[];
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3f960[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" char sub_140e54ce0(Struct_140e54ce0_a1* object /* src: GUESS (low) */) {
    unsigned long long unk10 = 0;
    Struct_140e54ce0_v15* v15 = 0;
    if (!GASFnCall_CheckThisPtr((void**)object, 0x1F)) {
        reinterpret_cast<void (*)(char*, char*, int, int)>(GASFnCall_ThisPtrError)((char*)object, str_StyleSheet, 0, 0);
        return unk10;
    }
    unk10 = object->ThisPtr;
    char* pobj = unk10 ? (char*)(unk10 - 0x20) : 0;
    if (!pobj)
        return unk10;
    if (object->NArgs != 0) {
        long long unk30 = (long long)object->Env;
        char* v6 = (char*)GASFnCall_Arg((char*)object, 0);
        GASValue_ToStringImpl(v6, (long long*)&v15, unk30, -1, 0);
        GMemoryHeap* o = GMemory_pGlobalHeap;
        Struct_140e54ce0_v8* loader = (Struct_140e54ce0_v8*)o->vtbl->Alloc_A(o, 0x28, 0);
        if (loader) {
            loader->unk10 = 0;
            loader->unk00 = GRefCountImplCore_vftable;
            loader->unk00 = GFxCSSFileLoaderAndParserImpl_vftable;
            loader->unk08 = 1;
            loader->unk18 = 0;
            loader->unk20 = 0;
        } else {
            loader = 0;
        }
        char* purl = v15->unk00;
        void* movieRoot = ((void* (*)(char*))GASEnvironment_GetMovieRoot)((char*)object->Env);
        GFxMovieRoot_AddCssLoadQueueEntry(movieRoot, pobj, loader, purl, 0);
        unsigned char* unk08 = (unsigned char*)object->Result;
        GASValue_DropRefs(unk08);
        unk08[0] = 2;
        unk08[8] = 1;
        if (loader)
            RefCountImpl_Release(loader);
        int* rc = &v15->unk10;
        if (--(*rc) == 0)
            GASStringNode_ReleaseNode((Obj*)v15);
    } else {
        unsigned char* unk08 = (unsigned char*)object->Result;
        GASValue_DropRefs(unk08);
        unk08[0] = 2;
        unk08[8] = 0;
    }
    return unk10;
}
