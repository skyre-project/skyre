// name: Scaleform::HashSetBase<Scaleform::GFx::FontManager::NodePtr,Scaleform::GFx::FontManager::NodePtrHashOp,Scaleform::GFx::FontManager::NodePtrHashOp,Scaleform::AllocatorLH<Scaleform::GFx::FontManager::NodePtr,2>,Scaleform::HashsetCachedEntry<Scaleform::GFx::FontManager::NodePtr,Scaleform::GFx::FontManager::NodePtrHashOp> >::CheckExpand  // src: FO4_PDB (Scaleform::HashSetBase<Scaleform::GFx::FontManager::NodePtr,Scaleform::GFx::FontManager::NodePtrHashOp,Scaleform::GFx::FontManager::NodePtrHashOp,Scaleform::AllocatorLH<Scaleform::GFx::FontManager::NodePtr,2>,Scaleform::HashsetCachedEntry<S, Diaphora partial match (Local affinity, ratio 0.867), agrees with candidate rank 1)
// sub_140dfae80: hash table load-factor check and grow
#include <stdint.h>
struct Opaque_140dfae80_a2;

typedef uint64_t u64;

extern "C" void BSTScatterTable_Resize_fc6f0(u64** pt, void* a2, u64 n);  // 140dfc6f0

extern "C" void sub_140dfae80(u64** pt, Opaque_140dfae80_a2* a2) {
    u64* t = *pt;
    if (!t) {
        BSTScatterTable_Resize_fc6f0(pt, a2, 8);
        return;
    }
    u64 cap = t[1];
    if (5 * t[0] > 4 * cap + 4) {
        BSTScatterTable_Resize_fc6f0(pt, a2, 2 * cap + 2);
    }
}
