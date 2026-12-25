// name: BSPlatform::ContentQueryParams::Reset  // src: GUESS (confidence: medium) (sets every field to its first value: page 1 with 100 entries, empty texts)
// Sets the parameters of a search back to their first values.
#include "bs_game_types.h"
#include "global_names.h"  // global names

struct QueryParams {
    unsigned long long page;            // 00
    unsigned long long pageSize;        // 08
    unsigned long long unk10;           // 10
    int unk18;                          // 18
    int unk1c;                          // 1c
    void* unk20;                        // 20
    BSString unk28;                     // 28
    BSString unk38;                     // 38
    BSTArray<BSString> tags;            // 48
};
static_assert(sizeof(QueryParams) == 0x60, "QueryParams layout");

extern "C" void sub_141261150(QueryParams* self) {
    self->page = 1;
    self->pageSize = 100;
    self->unk10 = ~0ull;
    self->unk18 = -1;
    BSString_Set_0d710(&self->unk28, str_Empty_19, 0);
    BSString_Set_0d710(&self->unk38, str_Empty_19, 0);
    ClearArray(&self->tags, FreeBlockAndNull);
}
