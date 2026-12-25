// name: ReleaseGlobalMapHeader  // src: GUESS (confidence: low) (relinks sentinel node of global DAT_14369ae40 around an erase helper, then nulls its size field)
// Relinks the global list head (DAT_14369ae40) around sub_1401243b0 and clears DAT_14369ae48.
#include "global_names.h"  // global names

namespace {
// Struct_g_pMapNode: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_g_pMapNode {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
};
}

namespace {
// Struct_140124040_DAT_14369ae40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140124040_DAT_14369ae40 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140124040_DAT_14369ae40) == 0x10, "Struct_140124040_DAT_14369ae40 layout");
}

namespace {
// Struct_140124040_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140124040_r {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_140124040_r) == 0x18, "Struct_140124040_r layout");
}

namespace {
// Struct_140124040_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140124040_rbx {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140124040_rbx) == 0x10, "Struct_140124040_rbx layout");
}
extern "C" void std_Tree_Erase_243b0(void* hdr, char* node);  // 1401243b0
extern "C" char DAT_14369ae40[];

extern "C" void* sub_140124040(void* a1) {
  Struct_140124040_rbx* rbx = (Struct_140124040_rbx*)*(void**)g_pMapNode;
  std_Tree_Erase_243b0(a1, (char*)rbx->unk08);
  ((Struct_g_pMapNode*)(*(void**)g_pMapNode))->unk08 = rbx;
  *(void**)*(void**)g_pMapNode = rbx;
  Struct_140124040_r* r = (Struct_140124040_r*)*(void**)g_pMapNode;
  r->unk10 = rbx;
  ((Struct_140124040_DAT_14369ae40*)g_pMapNode)->unk08 = nullptr;
  return r;
}
