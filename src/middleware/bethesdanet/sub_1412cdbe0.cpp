// name: ModCategories::OnListed  // src: GUESS (confidence: low) (the end of the request for the categories)
// Reads the categories from the answer of the library. If that failed, the game's own table of 15 categories takes its place. The answer is
// passed by value and released here.
#include "bs_mod_categories.h"
#include "msvc_shared_ptr.h"
#include "global_names.h"

struct KnownCategory {
    BSString name;                      // 00
    BSString key;                       // 10
};
struct Answer;
struct Capture {
    ModCategories* categories;  // 00
};

extern "C" const KnownCategory DAT_143356180[];
extern "C" const KnownCategory DAT_143356360[];  // the table's end
extern "C" bool BSPlatform_CategoryTranslations_Load(ModCategories* self, const Answer* answer);  // 1412ccd50: reads the categories
extern "C" void sub_1412ccb50(const ModCategories* self);  // gives them the names that the game knows

extern "C" void sub_1412cdbe0(Capture* self, int error, msvc::SharedPointer* answer) {
    bool isRead = error == 0 && BSPlatform_CategoryTranslations_Load(self->categories, (const Answer*)answer->object);
    if (!isRead) {
        for (const KnownCategory* known = g_DefaultModCategories; (long long)known < (long long)g_bnet_bAllocatorSet; ++known) {
            const char* key = TextOf(known->key.text);
            const char* name = TextOf(known->name.text);
            ModCategories* categories = self->categories;
            InsertSorted(&categories->categories, NewCategory(name, key), name);
        }
        sub_1412ccb50(self->categories);
    }
    if (answer->count)
        answer->count->Release();
}
