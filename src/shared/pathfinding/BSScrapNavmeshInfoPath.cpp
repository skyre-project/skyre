// BSScrapNavmeshInfoPath: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScrapNavmeshInfoPath.h
#include "types/BSScrapNavmeshInfoPath.h"
#include "types/Struct_14036d610.h"
namespace {
// Struct_1411b8d60_block1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411b8d60_block1 {
    long long allocator;                    // 00  src: GUESS (medium)
    long long entries;                    // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b8d60_block1) == 0x20, "Struct_1411b8d60_block1 layout");
}
extern "C" char* BSTArrayBase_ctor(void* p);
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* arr, void* functor, unsigned int n, unsigned int a, int b);
extern "C" char vtbl_1417efb40[];
#define EH(x) try { x; } catch (...) { throw; }
namespace { struct Functor { void* vt; void* owner; }; }

// sub_1411b8d60  name: BSScrapNavmeshInfoPath::BSScrapNavmeshInfoPath  // src: LE_MAP (??0BSScrapNavmeshInfoPath@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411b8d60 -- ctor: two (ptr,ptr,int,BSTArray) blocks at +0 and +0x20, each given a scrap-array allocator with 8-byte-aligned 0x20-elem grow
Struct_14036d610* BSScrapNavmeshInfoPath::Construct_1411b8d60() {
    SKD_FN(1411b8d60);
    Struct_14036d610* self = (Struct_14036d610*)this;
  self->unk00 = 0;
  self->navmeshInfos = 0;
  self->navmeshInfoCapacity = 0;
  EH(BSTArrayBase_ctor((char*)&self->navmeshInfoCount));
  char* block1 = (char*)&self->portalArray;  // src: GUESS (medium) second block at +0x20
  ((Struct_1411b8d60_block1*)block1)->allocator = 0;
  ((Struct_1411b8d60_block1*)block1)->entries = 0;
  ((Struct_1411b8d60_block1*)block1)->capacity = 0;
  EH(BSTArrayBase_ctor((char*)&((Struct_1411b8d60_block1*)block1)->count[0]));
  Functor firstAlloc;  // src: GUESS (low) functor for first scrap array, owner = self
  firstAlloc.vt = vtbl_1417efb40;
  firstAlloc.owner = self;
  EH(BSTArrayBase_SetAllocSize((char*)&self->navmeshInfoCount, &firstAlloc, self->navmeshInfoCapacity, 0x20, 8));
  Functor secondAlloc;  // src: GUESS (low) functor for second scrap array, owner = block1
  secondAlloc.vt = vtbl_1417efb40;
  secondAlloc.owner = block1;
  EH(BSTArrayBase_SetAllocSize((char*)&((Struct_1411b8d60_block1*)block1)->count[0], &secondAlloc, *(unsigned*)&((Struct_1411b8d60_block1*)block1)->capacity, 0x20, 8));
  return self;
}
