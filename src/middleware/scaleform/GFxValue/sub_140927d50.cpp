// name: CraftingSubMenus::CraftingSubMenu::UpdateIngredients  // src: GUESS (confidence: medium) (calls UpdateIngredients in the movie with a title, a list and a flag)
// Builds a 3-record UpdateIngredients descriptor array, calls sub_140cf6160, then runs its vector destructor on exit.
#include "types/CraftingSubMenus__CraftingSubMenu.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140927d50_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140927d50_a3 {
    unsigned char _pad_0[0x8];
    int Type;  // 08  src: GUESS (low) (field of GFxValue)
};
static_assert(sizeof(Struct_140927d50_a3) == 0xC, "Struct_140927d50_a3 layout");
}

extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void GFxValue_Release(void*);  // 140575960
extern "C" char DAT_141973a18[];

namespace {
struct Rec {
    long long a;
    int b;
    long long c;
};
struct ArrGuard {
    Rec* p;
    ~ArrGuard() { CRT_EHVectorDestructorIterator(p, 0x18, 3, GFxValue_Release); }
};
}

extern "C" void sub_140927d50(CraftingSubMenus__CraftingSubMenu* self /* src: GUESS (medium) */, long long key /* src: GUESS (low) */, Struct_140927d50_a3* ingredientList /* src: GUESS (medium) */, char showAll /* src: GUESS (medium) */) {
    Rec arr[3];
    ArrGuard g = {arr};
    arr[0].a = 0;
    arr[0].b = 4;
    arr[0].c = key;
    arr[1].a = 0;
    arr[1].b = ingredientList->Type;
    arr[1].c = ((long long*)ingredientList)[2];
    if ((arr[1].b & 0x40) != 0) {
        arr[1].a = ((long long*)ingredientList)[0];
        GFxValue_ObjectInterface_ObjectAddRef((void*)arr[1].a, (char*)&arr[1].a, (int*)arr[1].c);
    }
    arr[2].a = 0;
    arr[2].b = 2;
    *(char*)&arr[2].c = showAll;
    GFxValue_ObjectInterface_Invoke((void**)self->craftingMenu.objectInterface, (char*)self->craftingMenu.value, 0, str_UpdateIngredients,
                                    (char*)arr, 3u, (self->craftingMenu.type & 0x8F) == 8);
}
