// BSTextureDB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTextureDB.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSTextureDB.cpp.
#include "placeholder_slots.h"
#include "types/BSTaskletManager.h"
#include "types/GMemoryHeap.h"
#include "types/NiAllocator.h"
#include "types/BSTextureDB.h"
extern "C" char DAT_1431a4fb0[];
extern "C" void BSResource_EntryDB_BSTextureDB_DBTraits_FlushReleases();  // 140fd83c0

// sub_140fd6590  name: BSTextureDB::PurgeUnusedTextures  // src: FO4_PDB (BSTextureDB::PurgeUnusedTextures; confidence: high; stands at the same place in 2 paired functions; size 1.0)
// locals: src: GUESS (confidence: medium) (named from their use)
// static
void BSTextureDB::PurgeUnusedTextures(char* a) {
    SKD_FN(140fd6590);
    char* cacheRoot = *(char**)(DAT_1431a4fb0);
    ((void (*)(char*, unsigned long long))BSResource_EntryDB_BSTextureDB_DBTraits_FlushReleases)(cacheRoot, (unsigned long long)((unsigned int)((unsigned char)(unsigned long long)(a))));
    return;
}
