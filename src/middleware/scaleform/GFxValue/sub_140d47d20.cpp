// name: GFxMovieRoot::FindExportedResource  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.619, 1 matched callees agree; declared bool GFxMovieRoot::FindExportedResource(GFxMovieDefImpl *,GFxResourceBindData *,GString const &))
// Walks the list at this+0x68 and returns 1 if sub_140d7f870 or a matching sub_140d7f050 chain hits.
#include "types/GString.h"
#include "types/GFxResourceBindData.h"
#include "types/GFxMovieDefImpl.h"
#include "types/GFxMovieRoot.h"
#include <windows.h>

namespace {
// Struct_140d47d20_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d47d20_node {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140d47d20_node) == 0x20, "Struct_140d47d20_node layout");
}

extern "C" char GFxMovieDefImpl_GetExportedResource(void* a, void* b, void* c, void*);  // 140d7f870
extern "C" char GFxMovieDefImpl_DoesDirectlyImport(void* a, void* b);  // 140d7f050

extern "C" char sub_140d47d20(GFxMovieRoot* self, GFxMovieDefImpl* localDef, GFxResourceBindData* pdata, GString* symbol) {
    if (GFxMovieDefImpl_GetExportedResource(localDef, pdata, symbol, 0))
        return 1;
    Struct_140d47d20_node* node = (Struct_140d47d20_node*)self->unk70;
    void* import = localDef;
    char* sentinel = (char*)&self->RootMovieDefNodes;
    while ((char*)node != sentinel) {
        void* unk18 = node->unk18;
        if (unk18 != localDef && GFxMovieDefImpl_DoesDirectlyImport(unk18, import)) {
            if (GFxMovieDefImpl_GetExportedResource(node->unk18, pdata, symbol, 0))
                return 1;
            import = node->unk18;
        }
        node = (Struct_140d47d20_node*)node->unk08;
    }
    return 0;
}
