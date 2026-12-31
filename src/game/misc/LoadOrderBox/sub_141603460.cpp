// name: LoadOrderBox::SetMods  // src: GUESS (confidence: high) (throws the rows away and makes one for each mod)
// sub_141603460: fills the box with the load order in the Creations menu: a row for the base game and one for each mod, all with the view of the box's
// scrolling part. Counts the mods that are switched on. Destroys the vector, which is passed by value.
#include "bs_string_raw.h"
#include "bst_array_push.h"
#include "marketplace_content.h"
#include "msvc_std.h"
#include "types/UI_element.h"
#include "ui_slots.h"

namespace {

// Struct_141603460_view: which part of the screen an element may draw on; src: SHAPE (unk<offset>, no class identity)
struct Struct_141603460_view {
    int unk00[6];                       // 00
    int unk18;                          // 18  left, top, right, bottom on the screen
    int unk1C;                          // 1C
    int unk20;                          // 20
    int unk24;                          // 24
    float unk28;                        // 28  pixels for each unit of the menu
    int unk2C;                          // 2C
    unsigned int unk30;                 // 30  which of the members count
};
static_assert(sizeof(Struct_141603460_view) == 0x34, "Struct_141603460_view layout");

// Struct_141603460_row: a row of the box; src: SHAPE (unk<offset>, no class identity)
struct Struct_141603460_row {
    unsigned char _pad_0[0x20];
    Struct_141603460_view* unk20;  // 20
    unsigned char _pad_28[0x10];
    msvc::Vector<UI_element*> unk38;  // 38  its children
    unsigned char _pad_50[0x48];
    bool unk98;  // 98  the chosen one
    unsigned char _pad_99[0x47];
};
static_assert(sizeof(Struct_141603460_row) == 0xE0, "Struct_141603460_row layout");

// Struct_141603460_box: LoadOrderBox with the members this function uses; src: SHAPE (unk<offset>)
// field names: those of LoadOrderBox at the same offsets
struct Struct_141603460_box {
    unsigned char _pad_0[0x20];
    const Struct_141603460_view* unk20;  // 20
    unsigned char _pad_28[0x30];
    unsigned int selectedIndex;  // 58  the chosen row
    unsigned char _pad_5C[0x24];
    clib::BSTArray<Struct_141603460_row*> unk80;  // 80  the rows
};
static_assert(sizeof(Struct_141603460_box) == 0x98, "Struct_141603460_box layout");

// Struct_141603460_version: the version of a mod; src: SHAPE (unk<offset>, no class identity)
struct Struct_141603460_version {
    int unk00;  // 00
    unsigned int _pad_4;
    BSStringRaw unk08;  // 08  as a text
};
static_assert(sizeof(Struct_141603460_version) == 0x18, "Struct_141603460_version layout");

// Struct_141603460_mod: MarketplaceContent with the members this function uses; src: SHAPE (unk<offset>)
struct Struct_141603460_mod {
    unsigned char _pad_0[0x60];
    msvc::String unk60;                 // 60
    BSStringRaw unk80;                  // 80  its id
    Struct_141603460_version unk90;     // 90
    unsigned char _pad_A8[0x8];
    unsigned long long unkB0;  // B0
    unsigned char _pad_B8[0x29];
    bool isEnabled;                         // E1  switched on  src: GUESS (medium)
    bool unkE2;                         // E2
    unsigned char _pad_E3[0x2];
    bool unkE5;  // E5  belongs to the game, has no row of its own
    unsigned char _pad_E6[0x8A];
};
static_assert(sizeof(Struct_141603460_mod) == sizeof(MarketplaceContent), "Struct_141603460_mod layout");

}  // namespace

extern "C" void BSTArrayHeapAllocator_Deallocate(void* array);  // 140ce0ed0: gives the array's block back
extern "C" void Rec_ctor_e7ac0(Struct_141603460_version* copy, const Struct_141603460_version* version);  // 140ce7ac0: copy constructor
extern "C" void FreeBlockAndNull_Member08(Struct_141603460_version* version);  // 140ce7b10: destructor
extern "C" void DestroyElementVector(msvc::Vector<Struct_141603460_mod>* mods);  // 14011d100: destructor
extern "C" void SendMarketplaceEvent_c1cc0(unsigned int code, const char* event);  // 1415c1cc0: DispatchUIEvent
extern "C" Struct_141603460_mod* FindMarketplaceItem(const BSStringRaw* id);  // 1415e2970: the menu's entry with this id
extern "C" Struct_141603460_row* LoadOrderEntry_CC_ctor(void* room, Struct_141603460_box* box);  // 141620590: the row of the base game
extern "C" Struct_141603460_row* LoadOrderEntry_ctor_00de0(void* room, Struct_141603460_box* box, const Struct_141603460_mod* mod);  // 141600de0: of a mod that the menu does not know
extern "C" Struct_141603460_row* LoadOrderEntry_ctor_01360(void* room, Struct_141603460_box* box, Struct_141603460_mod* item, BSStringRaw* id,
                                                           const char* version, const msvc::String* unk60, bool unkE2);  // of one that it knows; frees the id

namespace {

const unsigned int kHasScissor = 4;  // src: GUESS (confidence: medium)

__forceinline Struct_141603460_view* CopyView(const Struct_141603460_view* view) {
    Struct_141603460_view* copy = (Struct_141603460_view*)game::Allocate(sizeof(Struct_141603460_view));
    if (copy)
        *copy = *view;
    return copy;
}

__forceinline Struct_141603460_view* NewView(const Struct_141603460_box* box) {
    Struct_141603460_view* view = CopyView(box->unk20);
    const float scale = box->unk20->unk28;
    view->unk18 = 0;
    view->unk1C = scale * 240.0f;
    view->unk20 = (scale + 1.0f) * 1950.0f;
    view->unk24 = scale * 1360.0f;
    view->unk30 |= kHasScissor;
    return view;
}

// All rows share one view.
__forceinline void RemoveRows(Struct_141603460_box* box) {
    if (box->unk80.size) {
        operator_delete_sized(box->unk80.items[0]->unk20, 0x34);
        for (unsigned int i = 0; i < box->unk80.size; ++i) {
            ui::Slots(box)->RemoveChild((UI_element*)box->unk80.items[i]);
            if (box->unk80.items[i])
                ui::Slots(box->unk80.items[i])->Destroy(true);
        }
    }
    if (box->unk80.items) {
        BSTArrayHeapAllocator_Deallocate(&box->unk80);
        box->unk80.size = 0;
    }
}

// UI_element::SetView
__forceinline void SetView(Struct_141603460_row* row, Struct_141603460_view* view) {
    row->unk20 = view;
    for (int i = 0; (size_t)(long long)i < (size_t)(row->unk38.last - row->unk38.first); ++i)
        ui::Slots(row->unk38.first[i])->SetView(view);
}

__forceinline void AddBaseGame(Struct_141603460_box* box, Struct_141603460_view* view) {
    void* room = game::Allocate(sizeof(Struct_141603460_row));
    Struct_141603460_row* row = room ? LoadOrderEntry_CC_ctor(room, box) : nullptr;
    SetView(row, view);
    bstarray::PushBack(box->unk80, row);
}

__forceinline Struct_141603460_mod* FindItem(const BSStringRaw& id) {
    BSStringRaw copy;
    copy.Construct(id.data);
    Struct_141603460_mod* item = FindMarketplaceItem(&copy);
    copy.Free();
    return item;
}

__forceinline Struct_141603460_row* NewKnownRow(Struct_141603460_box* box, Struct_141603460_mod* item, const BSStringRaw& id, const Struct_141603460_mod& mod) {
    void* room = game::Allocate(sizeof(Struct_141603460_row));
    if (!room)
        return nullptr;
    Struct_141603460_version version;
    Rec_ctor_e7ac0(&version, &mod.unk90);
    BSStringRaw idCopy;
    idCopy.Construct(id.data);
    Struct_141603460_row* row = LoadOrderEntry_ctor_01360(room, box, item, &idCopy, BSStringRaw::OrEmpty(version.unk08.data), &mod.unk60, mod.unkE2);
    FreeBlockAndNull_Member08(&version);
    return row;
}

__forceinline void AddMod(Struct_141603460_box* box, Struct_141603460_view* view, const Struct_141603460_mod& mod) {
    BSStringRaw id;
    id.Construct(mod.unk80.data);
    if (Struct_141603460_mod* item = FindItem(id)) {
        if (!item->unkE5) {
            item->unkB0 = mod.unkB0;
            Struct_141603460_row* row = NewKnownRow(box, item, id, mod);
            ui::Slots(row)->SetView(view);
            ui::Slots(row)->Enable(mod.isEnabled);
            bstarray::PushBack(box->unk80, row);
        }
    } else {
        void* room = game::Allocate(sizeof(Struct_141603460_row));
        Struct_141603460_row* row = room ? LoadOrderEntry_ctor_00de0(room, box, &mod) : nullptr;
        ui::Slots(row)->SetView(view);
        bstarray::PushBack(box->unk80, row);
    }
    id.Free();
}

__forceinline void SelectFirst(Struct_141603460_box* box) {
    box->unk80.items[0]->unk98 = true;
    if (!box->selectedIndex)
        return;
    if ((int)box->selectedIndex < (int)box->unk80.size)
        box->unk80.items[box->selectedIndex]->unk98 = false;
    if ((int)box->unk80.size > 0) {
        box->selectedIndex = 0;
        box->unk80.items[0]->unk98 = true;
        SendMarketplaceEvent_c1cc0(3, "UIMenuFocus");
    }
}

}  // namespace

extern "C" void sub_141603460(Struct_141603460_box* box /* src: GUESS (high) */, msvc::Vector<Struct_141603460_mod>* mods /* src: GUESS (high) */,
                              int* activeCount /* src: GUESS (medium) */) {
    Struct_141603460_view* view = NewView(box);  // src: GUESS (medium)
    RemoveRows(box);
    AddBaseGame(box, view);

    int active = 0;  // src: GUESS (medium)
    for (size_t i = 0; i < (size_t)(mods->last - mods->first); ++i) {  // src: GUESS (high)
        if (mods->first[i].isEnabled)
            ++active;
        AddMod(box, view, mods->first[i]);
    }
    SelectFirst(box);
    *activeCount = active;
    DestroyElementVector(mods);
}
