// name: std::_Tree::clear  // src: GUESS (confidence: high) (erases all nodes from the root, resets the head links to itself and the size to zero)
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
    void* count;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140124040_DAT_14369ae40) == 0x10, "Struct_140124040_DAT_14369ae40 layout");
}

namespace {
// Struct_140124040_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140124040_r {
    unsigned char _pad_0[0x10];
    void* rightmost;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140124040_r) == 0x18, "Struct_140124040_r layout");
}

namespace {
// Struct_140124040_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140124040_rbx {
    unsigned char _pad_0[0x8];
    void* root;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140124040_rbx) == 0x10, "Struct_140124040_rbx layout");
}
extern "C" void std_Tree_Erase_243b0(void* hdr, char* node);  // 1401243b0
extern "C" char DAT_14369ae40[];

extern "C" void* sub_140124040(void* hdr /* src: GUESS (medium) */) {
  Struct_140124040_rbx* rbx = (Struct_140124040_rbx*)*(void**)g_pMapNode;
  std_Tree_Erase_243b0(hdr, (char*)rbx->root);
  ((Struct_g_pMapNode*)(*(void**)g_pMapNode))->unk08 = rbx;
  *(void**)*(void**)g_pMapNode = rbx;
  Struct_140124040_r* r = (Struct_140124040_r*)*(void**)g_pMapNode;
  r->rightmost = rbx;
  ((Struct_140124040_DAT_14369ae40*)g_pMapNode)->count = nullptr;
  return r;
}
