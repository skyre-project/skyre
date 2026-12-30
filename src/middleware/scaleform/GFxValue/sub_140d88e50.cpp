// name: GASTextFieldCtorFunction::GetFontList  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.417, 5 matched callees agree; declared static void GASTextFieldCtorFunction::GetFontList(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds and fills a per-actor array of 0x98-byte records, then tears down the temporary list.
#include "types/GASStringNode.h"
#include "types/GMemoryHeap.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include "types/GVClass_141a2c670.h"
#include "types/GASGlobalContext.h"
#include "global_names.h"

namespace {
// Struct_140d88e50_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d88e50_v2 {
    unsigned char _pad_0[0x10];
    unsigned char stateBag[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d88e50_v2) == 0x18, "Struct_140d88e50_v2 layout");
}

namespace {
// Struct_140d88e50_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d88e50_unk00_el {
    unsigned long long fontName;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char nextInChain[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_140d88e50_unk00_el) == 0x20, "Struct_140d88e50_unk00_el layout");
}

namespace {
// Struct_140d88e50_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d88e50_unk00 {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d88e50_unk00) == 0x10, "Struct_140d88e50_unk00 layout");
}

namespace {
// Struct_140d88e50_tmp: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d88e50_tmp {
    unsigned char _pad_0[0x8];
    char* stringNode;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d88e50_tmp) == 0x10, "Struct_140d88e50_tmp layout");
}

namespace {
// Struct_140d88e50_v26: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d88e50_v26 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;           // 08  src: GUESS (medium)
    unsigned char entries[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d88e50_v26) == 0x18, "Struct_140d88e50_v26 layout");
}

namespace {
// Struct_140d88e50_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d88e50_v5 {
    long long hashTable;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d88e50_v5) == 0x8, "Struct_140d88e50_v5 layout");
}
struct Obj;
extern "C" char DAT_141a30608[];
extern "C" char DAT_141a2dc58[];
extern "C" void* GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" GVClass_141a2c670* GASArrayObject_ctor_6aaf0(void* p, char* q);  // 140d6aaf0
extern "C" void GASArrayObject_PushBack_6cd40(char* self, char* v);  // 140d6cd40
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GFxFontLib_LoadFontNames(void* p, long long* v);  // 140e2f070
extern "C" long long GHash_GString_GString_Destructor(void* p);  // 140d8dff0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d88e50(GASFnCall* fnCall) {
    Struct_140d88e50_v2* movieRoot = (Struct_140d88e50_v2*)GASEnvironment_GetMovieRoot((char*)fnCall->Env);
    char* stateBag = (char*)&movieRoot->stateBag;
    char* movieDefinition = (char*)(*(void* (**)(void*))(*(char**)movieRoot + 8))(movieRoot);
    void* arr[2];
    Struct_140d88e50_v26* fontnames = 0;
    arr[0] = DAT_141a30608;
    arr[1] = &fontnames;
    (*(void (**)(void*, void*, int))(*(char**)movieDefinition + 0xd0))(movieDefinition, arr, 1);

    char* fontLib = (char*)(*(void* (**)(void*, int))(*(char**)stateBag + 0x18))(stateBag, 0x13);
    if (fontLib) {
        RefCountImpl_Release(fontLib);
        GFxFontLib_LoadFontNames(fontLib, (long long*)&fontnames);
    }
    char* fontProvider = (char*)(*(void* (**)(void*, int))(*(char**)stateBag + 0x18))(stateBag, 0x14);
    if (fontProvider) {
        RefCountImpl_Release(fontProvider);
        (*(void (**)(void*, long long*))(*(char**)fontProvider + 0x10))(fontProvider, (long long*)&fontnames);
    }

    GMemoryHeap* c = (GMemoryHeap*)(*(char**)&fnCall->Env->StringContext_pContext->pHeap);
    void* arrayMemory = c->vtbl->Alloc_A(c, 0x98, 0);
    GVClass_141a2c670* arrayObject;
    if (arrayMemory)
        arrayObject = GASArrayObject_ctor_6aaf0(arrayMemory, (char*)fnCall->Env);
    else
        arrayObject = 0;

    unsigned long long index = 0;
    Struct_140d88e50_v5* nameSet = 0;
    if (fontnames) {
        char* unk10 = (char*)&fontnames->entries;
        do {
            if (*(long long*)unk10 != -2)
                break;
            ++index;
            unk10 += 0x20;
        } while (index <= fontnames->sizeMask);
        nameSet = (Struct_140d88e50_v5*)&fontnames;
    }
    while (nameSet && nameSet->hashTable && (long long)index <= ((Struct_140d88e50_unk00*)nameSet->hashTable)->sizeMask) {
        unsigned long long stringData = ((Struct_140d88e50_unk00_el*)nameSet->hashTable)[index + 1].fontName & ~3ULL;
        GASStringNode* stringNode = (GASStringNode*)GASStringManager_CreateStringNode_0a130(
            *(long long*)&fnCall->Env->StringContext_pContext->StringManager,
            (char*)(stringData + 0xc),
            *(unsigned long long*)stringData & 0x7FFFFFFFFFFFFFFFULL);
        ++stringNode->RefCount;
        alignas(8) unsigned char tmp_ff[0x20];  // frame_fix: retail frame object v24 (tmp), class 20
        typedef char tmp_ff_t[16];
        tmp_ff_t& tmp = *reinterpret_cast<tmp_ff_t*>(tmp_ff + 0x0);
        tmp[0] = 5;
        ((Struct_140d88e50_tmp*)tmp)->stringNode = (char*)stringNode;
        int ecx = stringNode->RefCount;
        stringNode->RefCount = ecx;
        if (!ecx)
            GASStringNode_ReleaseNode((Obj*)stringNode);
        GASArrayObject_PushBack_6cd40((char*)arrayObject, tmp);
        GASValue_dtor(tmp);
        unsigned long long sizeMask = ((Struct_140d88e50_unk00*)nameSet->hashTable)->sizeMask;
        if ((long long)index <= (long long)sizeMask && ++index <= sizeMask) {
            char* unk10 = (char*)((Struct_140d88e50_unk00_el*)nameSet->hashTable)[index].nextInChain;
            do {
                if (*(long long*)unk10 != -2)
                    break;
                ++index;
                unk10 += 0x20;
            } while (index <= sizeMask);
        }
    }
    GASValue_SetAsObject((char*)fnCall->Result, (char*)arrayObject);
    if (arrayObject) {
        int unk10 = arrayObject->refCount;
        if ((unk10 & 0x3ffffff) != 0) {
            arrayObject->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)arrayObject);
        }
    }
    arr[0] = GFxMovieDef_ResourceVisitor_vftable;
    return GHash_GString_GString_Destructor(&fontnames);
}
