// name: FavoritesMenu::RefreshFavoriteItems  // src: LE_MAP (our tools: FavoritesMenu::RefreshFavoriteItems at 0x9b4110, matched by its unique string "InvalidateData")
// sub_14092d920: Fills the list of the favourites menu anew: clears it, then adds the favourite items and spells, or, while the player is
// a vampire lord, the spells of the vampire lord's list. Sorts the list by its text (with the PC controls the movie only redraws it).
// Returns whether the list has entries.
#include "game_movie_value.h"
#include <stddef.h>
#include "global_names.h"  // global names

struct TESForm;

namespace {

template <class T>
struct Array {  // BSTArray; src: SHAPE
    T* data;                            // 00
    unsigned capacity;                  // 08
    unsigned pad0C;                     // 0C
    unsigned size;                      // 10
    unsigned pad14;                     // 14
};

// field names: those of FavoritesMenu at the same offsets
struct FavoritesMenu {  // names src: COMMONLIB (FavoritesMenu)
    char unk00[0x10];                   // 00
    void* uiMovie;                      // 10  (IMenu) GPtr<GFxMovieView>
    char unk18[0x28];                   // 18
    gfx::PlayerValue root;              // 40
    Array<void*> favorites;             // 58
    bool unk70;                         // 70
    bool isRefreshPending;                         // 71  src: GUESS (medium)
    bool pcControlsReady;               // 72
    bool isVampire;                     // 73
};
static_assert(offsetof(FavoritesMenu, root) == 0x40 && offsetof(FavoritesMenu, favorites) == 0x58 && offsetof(FavoritesMenu, isVampire) == 0x73,
              "FavoritesMenu layout");

struct MagicFavorites {  // names src: COMMONLIB (MagicFavorites)
    char unk00[0x10];                   // 00
    Array<TESForm*> spells;             // 10
};
static_assert(offsetof(MagicFavorites, spells) == 0x10, "MagicFavorites layout");

struct ListForm {  // BGSListForm; names src: COMMONLIB
    char unk00[0x20];                   // 00
    Array<TESForm*> forms;              // 20
};
static_assert(offsetof(ListForm, forms) == 0x20, "BGSListForm layout");

struct AddVisitor {  // what the visitors that add an entry get; src: SHAPE
    void** uiMovie;                     // 00  &menu->uiMovie
    Array<void*>* favorites;            // 08
    gfx::PlayerValue* entryList;        // 10
};

constexpr int kVampireLordSpells = 0x15B;  // the default object: the form list of the vampire lord's spells; src: GUESS (medium)

}  // namespace

extern "C" MagicFavorites* DAT_143223e50;  // MagicFavorites::Singleton  // src: COMMONLIB
extern "C" void FavoritesMenu_CleanupFavorites(FavoritesMenu* self);  // 14092d7a0: FavoritesMenu::ClearItemList
extern "C" void* FavoritesMenu_GetFavoriteItems(FavoritesMenu* self, gfx::PlayerValue* entryList);  // 14092d3d0: FavoritesMenu::GetFavoriteItems
extern "C" ListForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440: BGSDefaultObjectManager::GetDefaultObject
extern "C" unsigned FavoritesVisitor_Visit(AddVisitor* self, TESForm* form, long long, long long);  // 14092e3e0: adds a favourite spell; 1: go on
extern "C" int FavoritesMenu_AddMagicItem(AddVisitor* self, TESForm* form, long long);  // 14092e670: adds a spell of the vampire lord; 0: stop

extern "C" bool sub_14092d920(FavoritesMenu* self) {
    movie::Value itemList;
    alignas(16) movie::Value entryList;  // retail keeps it on a 16-byte boundary
    movie::GetMember(self->root, "ItemList", &itemList);
    movie::GetMember(itemList, "entryList", &entryList);
    if (entryList.Kind() == gfx::PlayerValue::kArray) {
        FavoritesMenu_CleanupFavorites(self);
        if (self->isVampire) {
            if (ListForm* const list = BGSDefaultObjectManager_GetDefaultObject(kVampireLordSpells)) {
                AddVisitor visitor = {&self->uiMovie, &self->favorites, &entryList};
                const auto end = [list]() { return list->forms.size ? list->forms.data + list->forms.size : nullptr; };
                TESForm** it = list->forms.size ? list->forms.data : nullptr;
                while (it != end()) {
                    if (FavoritesMenu_AddMagicItem(&visitor, *it, 0))
                        ++it;
                    else
                        it = end();  // stop
                }
            }
        } else {
            FavoritesMenu_GetFavoriteItems(self, &entryList);
            AddVisitor visitor = {&self->uiMovie, &self->favorites, &entryList};
            const Array<TESForm*>& spells = g_pMagicFavorites->spells;
            if (spells.size) {
                for (TESForm** it = spells.data; it != spells.data + spells.size; ++it) {
                    if (FavoritesVisitor_Visit(&visitor, *it, 0, 0) != 1)
                        break;
                }
            }
        }
        if (self->uiMovie && self->favorites.size) {
            if (self->pcControlsReady) {
                movie::Invoke(itemList, "InvalidateData");
            } else {
                char field[] = "text";
                const movie::Value sortField(field);
                movie::Invoke(entryList, "sortOn", &sortField, 1);
                movie::Invoke(itemList, "UpdateList");
            }
        }
    }
    self->isRefreshPending = false;
    return self->favorites.size != 0;
}
