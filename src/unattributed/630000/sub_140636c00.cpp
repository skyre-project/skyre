// name: BSTArray<BGSSaveLoadBaseObjectStats,BSScrapArrayAllocator>::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@UBGSSaveLoadBaseObjectStats@@VBSScrapArrayAllocator@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 14.8, 4.9 above the next one)
// sub_140636c00: cloned from sub_1404e9e70 (same instruction shape; address references re-pointed by shapeclone.py)
// Forwards a1's scrap-array allocator setup to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
struct IAllocatorFunctor;
namespace {
struct Functor {
    void* vt;
    char* owner;
    void* pad;
    ~Functor() {}
};
}
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned sub_140636c00(clib::BSScrapArray<void>* scrapArray /* src: GUESS (medium) */) {
    try {
        Functor f;  // src: GUESS (medium) allocator functor local
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.owner = (char*)scrapArray;
        return BSTArrayBase_AddUninitialized(&scrapArray->size, &f, scrapArray->capacity, 0x18);
    } catch (...) {
        throw;
    }
}
