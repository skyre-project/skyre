// name: GFxSprite::ExecuteImportedInitActions  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.734, 1 matched callees agree; declared void GFxSprite::ExecuteImportedInitActions(GFxMovieDef *))
// sub_140d5e0a0: iterate obj->children via vfunc+0x60 batches, dispatch per-item via vfunc+0x28/+0x10, then set flag 0x400 at a1->0x118->0x25e0.
#include "types/GFxMovieDefImpl__BindTaskData.h"
#include "types/GFxMovieDataDef.h"
#include "types/GFxMovieRoot.h"
#include "types/GFxMovieDefImpl.h"
#include "types/GFxSprite.h"

namespace {
struct Struct_140d5e0a0_obj;
}

namespace {
// Struct_140d5e0a0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5e0a0_obj {
    unsigned char _pad_0[0x40];
    void* unk40;  // 40
};
static_assert(sizeof(Struct_140d5e0a0_obj) == 0x48, "Struct_140d5e0a0_obj layout");
}
extern "C" unsigned int GFxMovieDataDef_LoadTaskData_GetInitActionListSize(void* p);  // 140d80600
extern "C" void Scaleform_GFx_GFxInitImportActions_ExecuteInContext(void* item, void* a1, GFxMovieDefImpl* pbindDef, bool f);  // 140d7f1a0

namespace {
struct Batch {
    void* data;
    unsigned int count;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GFxMovieRoot* sub_140d5e0a0(GFxSprite* a1, GFxMovieDefImpl* pbindDef /* src: GUESS (medium) */) {
    unsigned long long v4 = 0;
    GFxMovieDataDef* obj = pbindDef->pBindData->pDataDef;
    unsigned long long initActionListSize = GFxMovieDataDef_LoadTaskData_GetInitActionListSize((void*)obj->pData);
    if (initActionListSize) {
        do {
            Batch b;
            b.data = 0;
            b.count = 0;
            if (((bool (*)(GFxMovieDataDef*, void*, unsigned int))((GFxMovieDataDef*)obj)->vtbl->vfC)((GFxMovieDataDef*)obj, &b, v4)) {
                for (unsigned int i = 0; i < b.count; ++i) {
                    char* item = (char*)((void**)b.data)[i];
                    if ((*(bool (**)(void*))(*(char**)item + 0x28))(item)) {
                        Scaleform_GFx_GFxInitImportActions_ExecuteInContext(item, a1, pbindDef, true);
                    } else {
                        (*(void (**)(void*, void*, unsigned int))(*(char**)item + 0x10))(item, a1, 0);
                    }
                }
            }
            ++v4;
        } while (v4 < initActionListSize);
    }
    GFxMovieRoot* result = a1->pRoot;
    result->Flags |= 0x400u;
    return result;
}
