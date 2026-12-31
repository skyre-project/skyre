// name: bnet::Mods::SearchBundlesParams::~SearchBundlesParams  // src: GUESS (confidence: medium) (clears own optional values, then the SearchParams part; the parameters go to SearchBundles and SearchPlayerBundles)
// Destroys the parameters of a search, the last one first.
#include "bnet_support.h"

struct SearchParams;
struct CatalogSearchParams {
    char base[0x358];                   // 000  the parameters of any search
    char unk358[0x20];                  // 358  a byte buffer
    char unk378[0x20];                  // 378
    bnet::FixedString<64> unk398;       // 398
    bool has398;                        // 3f8
    char pad3f9[7];                     // 3f9
    bnet::FixedString<40> unk400;       // 400
    bool has400;                        // 448
    char pad449[7];                     // 449
    char unk450[0x20];                  // 450  a byte buffer
    char unk470[0x180];                 // 470
    bnet::Vector<char> unk5f0;          // 5f0
    char unk608[0x28];                  // 608
    char unk630;                        // 630
    bool has630;                        // 631
};
static_assert(offsetof(CatalogSearchParams, unk398) == 0x398 && offsetof(CatalogSearchParams, has400) == 0x448, "CatalogSearchParams layout");
static_assert(offsetof(CatalogSearchParams, unk5f0) == 0x5F0 && offsetof(CatalogSearchParams, has630) == 0x631, "CatalogSearchParams layout");
extern "C" void bnet_Buffer_dtor_81dd0(bnet::Vector<char>* self);  // 141281dd0: destructor
extern "C" void bnet_Buffer_Close_6ded0(void* buffer);  // 14126ded0: closes it
extern "C" void bnet_Buffer_Close_81c30(void* buffer);  // 141281c30: closes it
extern "C" void bnet_SearchParams_Clear(SearchParams* self);  // 141281fb0: Clear

template <size_t kRoom>
static __forceinline void Reset(bnet::FixedString<kRoom>* text, bool* hasValue) {
    if (*hasValue) {
        ((bnet::Vector<char>*)text)->FreeBlock();
        *hasValue = false;
    }
}

extern "C" void sub_141336f00(CatalogSearchParams* self) noexcept {
    if (self->has630)
        self->has630 = false;
    bnet_Buffer_dtor_81dd0(&self->unk5f0);
    bnet_Buffer_Close_6ded0(self->unk450);
    Reset(&self->unk400, &self->has400);
    Reset(&self->unk398, &self->has398);
    bnet_Buffer_Close_81c30(self->unk358);
    bnet_SearchParams_Clear((SearchParams*)self);
}
