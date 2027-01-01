// name: StatsMenu::VisitPerkNodeRecursive  // src: GUESS (confidence: low) (hash-set visited check, inserts absent node via AddStarNode, recurses over child array; perk-tree ca)
// sub_140981530: hash-set lookup of key a1 in set a2; if absent, insert it and recurse over children.
#include "types/Struct_140981530.h"
#include "types/_nested.h"
#include "skd_ints.h"
#include "hash_map.h"

namespace {
// Struct_140981530_set: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140981530_set {
    unsigned char _pad_0[0x8];
    unsigned char table[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140981530_set) == 0x10, "Struct_140981530_set layout");
}

extern "C" unsigned int SnapToNodeFunctor_call(void* set, Struct_140981530* key);  // 1409824d0
extern "C" bool BSScatterTable_Insert_46780(void* tbl, void* keyp, void* flagp, void* outp);  // 140446780
extern "C" unsigned int sub_140981530(Struct_140981530*, clib::BSTScatterTable* medium);

extern "C" unsigned int sub_140981530(Struct_140981530* self /* src: GUESS (low) */, clib::BSTScatterTable* set /* src: GUESS (medium) */) {
    if (hash_map::TableOf<Struct_140981530*, bool>(*set).Contains(self))
        return 1;
    unsigned int result = SnapToNodeFunctor_call(set, self);
    bool visited = true;
    unsigned inserted[2];
    BSScatterTable_Insert_46780(((Struct_140981530_set*)set)->table, &self, &visited, inserted);
    for (unsigned i = 0; result == 1 && i < self->unk20; ++i)
        result = sub_140981530((Struct_140981530*)(*(char**)((char*)self->unk10 + 8ULL * i)), set);
    return result;
}
