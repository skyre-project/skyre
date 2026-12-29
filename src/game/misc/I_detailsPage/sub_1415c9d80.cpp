// name: UI_detailsPage::OnItemChanged  // src: GUESS (confidence: medium) (what it does when the changed entry is the one that the page shows, or part of it)
// sub_1415c9d80: a creation of the menu has new data. If the details page shows it: takes the data over, and when a purchase waits for the price, buys it or
// tells the player that the price has changed. If the page shows a bundle that contains it, asks for the bundle's data again.
#include "marketplace_category.h"
#include "marketplace_scrap_strings.h"
#include "global_names.h"  // global names

extern "C" bool MarketplaceItem_HasID(const MarketplaceItem* item, BSStringRaw* id);  // 1401189f0: is this its id? Frees the string
extern "C" const char* StringInternMap_GetOrInsert(const char* key);  // 1415c0f90: the text of the player's language
extern "C" void* UIMessageManager_CreateDialogMessage(const float* rect, const char* text);  // 1415f90c0: shows a message box
extern "C" void SendMarketplaceItemEvent(int command, MarketplaceItem* item);  // 1415c1930: sends a command to the game
extern "C" void* DAT_14369acd8;  // the message box that is open

namespace {

enum { kCommand_AskForDetails = 0x13,
       kCommand_Buy = 0x4A };  // src: GUESS (confidence: medium)

// Struct_1415c9d80_owner: what the page belongs to; src: SHAPE (unk<offset>, no class identity)
struct Struct_1415c9d80_owner {
    unsigned char _pad_0[0x70];
    void* unk70;  // 70
};
static_assert(sizeof(Struct_1415c9d80_owner) == 0x78, "Struct_1415c9d80_owner layout");

// Struct_1415c9d80_page: UI_detailsPage with the members that its header does not have; src: SHAPE (unk<offset>)
struct Struct_1415c9d80_page {
    unsigned char _pad_0[0x60];
    Struct_1415c9d80_owner* unk60;      // 60
    MarketplaceItem* unk68;             // 68  what it shows
    unsigned char _pad_70[0x23];
    bool unk93;                         // 93  a purchase waits for the price
    int unk94;                          // 94  the price that the player saw
};
static_assert(sizeof(Struct_1415c9d80_page) == 0x98, "Struct_1415c9d80_page layout");

__forceinline int Price(const MarketplaceItem* item) { return item->unkE8 ? item->unkD0 : item->unkC8; }

__forceinline void CheckPrice(Struct_1415c9d80_page* page, const MarketplaceItem* item) {
    if (page->unk94 == Price(item)) {
        SendMarketplaceItemEvent(kCommand_Buy, page->unk68);
    } else {
        const char* text = StringInternMap_GetOrInsert("CreationPriceChange");  // src: GUESS (high)
        const float rect[4] = {1220.0f, 680.0f, 2620.0f, 1480.0f};  // src: GUESS (high)
        if (!g_UI_DialogMessage_dtor_pUI_DialogMessage)
            UIMessageManager_CreateDialogMessage(rect, text);
        page->unk94 = Price(item);
    }
    page->unk93 = false;
}

}  // namespace

extern "C" void UI_detailsPage_SetItem(Struct_1415c9d80_page* page, MarketplaceItem* item);  // 1415cad60: shows an entry

extern "C" void sub_1415c9d80(Struct_1415c9d80_page* page /* src: GUESS (high) */, MarketplaceItem* item /* src: GUESS (high) */) {
    if (!page->unk68 || !item)
        return;

    BSStringRaw id;  // src: GUESS (high)
    id.Construct(item->id.data);
    if (MarketplaceItem_HasID(page->unk68, &id)) {
        if (page->unk93)
            CheckPrice(page, item);
        UI_detailsPage_SetItem(page, item);
        return;
    }

    if (page->unk68->unkE8 && page->unk60->unk70 != page) {
        ScrapStrings ids;  // src: GUESS (medium)
        MarketplaceContent_CopyStringsToScrapArray(page->unk68, &ids);
        if (ids.Contains(item->id.data))
            SendMarketplaceItemEvent(kCommand_AskForDetails, page->unk68);
    }
}
