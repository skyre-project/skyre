// AttachMapManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AttachMapManager.h
#include "types/AttachMapManager.h"
// sub_1402dd510 -- sub_1402fbbf0(sub_1402fb710()).
namespace {
// Struct_1402dd510_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402dd510_handle {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1402dd510_handle) == 0x18, "Struct_1402dd510_handle layout");
}
extern "C" void* SAttach_QAttachMap(void);  // 1402fb710
extern "C" void NiTMap_RemoveAll_fbbf0(void* r);  // 1402fbbf0

// sub_1402dd510  name: AttachMapManager::KillSDM  // src: FO4_PDB (?KillSDM@AttachMapManager@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 11.8)
// sub_1402dd510 -- sub_1402fbbf0(sub_1402fb710()).
// static
void AttachMapManager::KillSDM() {
    SKD_FN(1402dd510);
    Struct_1402dd510_handle* handle = (Struct_1402dd510_handle*)SAttach_QAttachMap();  // src: GUESS (low)
    NiTMap_RemoveAll_fbbf0(handle);
}
