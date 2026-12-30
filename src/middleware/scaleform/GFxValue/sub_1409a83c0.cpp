// name: Journal_InputMapping_FillButtons  // src: GUESS (confidence: medium) (adds a button object for each remappable control to the movie's array)
// sub_1409a83c0: populates button bar entries and releases GFxValue out-arg
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409a83c0_DAT_1431a5690: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409a83c0_DAT_1431a5690 {
    unsigned char _pad_0[0x60];
    void* context;  // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_1409a83c0_DAT_1431a5690) == 0x68, "Struct_1409a83c0_DAT_1431a5690 layout");
}

struct ButtonBarOwner {
    unsigned long long* unk00;
    int unk08;
    int pad0C;
    void* unk10;
};

extern "C" void Journal_InputMapping_AddButton(ButtonBarOwner* self, const char** textPtr, int buttonID, unsigned int sortIndex);  // 1409a8880
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool BSInputManager_QUsingGamepad(char* self);  // 140cf97b0
extern "C" long long sub_14117b8c0(unsigned long long* a1);

extern "C" char* DAT_143204b30;
extern "C" char* DAT_1431a5690;

namespace {
struct GFxValue {
    void* pObjectInterface;
    unsigned int type;
    unsigned int pad;
    long long value;
};

struct Entry {
    const char* text;
    int buttonID;
    unsigned char sortIndex;
    unsigned char enabled;
    unsigned char pad[10];
};

struct EntryArray {
    Entry* data;
    unsigned long long unk08;
    unsigned int size;
    unsigned int cap;
};

struct ControlSub {
    EntryArray arr0;
    EntryArray arr1;
    EntryArray arr2;
};
}  // namespace

extern "C" void sub_1409a83c0(unsigned long long* movieView /* src: GUESS (low) */, GFxValue* request /* src: GUESS (low) */, GFxValue* reply /* src: GUESS (low) */) {
    if ((request->type & 0x8F) == 7) {
        bool isGamepad = BSInputManager_QUsingGamepad(g_Main_ctor_ptr);
        ButtonBarOwner owner;
        owner.unk00 = movieView;
        owner.unk10 = request;
        ControlSub* sub = (ControlSub*)((Struct_1409a83c0_DAT_1431a5690*)ControlMap_pInstance)->context;
        if (isGamepad) {
            owner.unk08 = 2;
            Entry* cur = sub->arr2.size ? sub->arr2.data : nullptr;
            for (; cur != (sub->arr2.size ? sub->arr2.data + sub->arr2.size : nullptr); ++cur) {
                if (cur->enabled) {
                    Journal_InputMapping_AddButton(&owner, &cur->text, cur->buttonID, cur->sortIndex);
                }
            }
        } else {
            owner.unk08 = 1;
            Entry* cur = sub->arr1.size ? sub->arr1.data : nullptr;
            for (; cur != (sub->arr1.size ? sub->arr1.data + sub->arr1.size : nullptr); ++cur) {
                if (cur->enabled) {
                    Journal_InputMapping_AddButton(&owner, &cur->text, cur->buttonID, cur->sortIndex);
                }
            }
            owner.unk00 = movieView;
            owner.unk08 = 0;
            owner.unk10 = request;
            ControlSub* sub0 = (ControlSub*)((Struct_1409a83c0_DAT_1431a5690*)ControlMap_pInstance)->context;
            Entry* cur0 = sub0->arr0.size ? sub0->arr0.data : nullptr;
            for (; cur0 != (sub0->arr0.size ? sub0->arr0.data + sub0->arr0.size : nullptr); ++cur0) {
                if (cur0->enabled) {
                    Journal_InputMapping_AddButton(&owner, &cur0->text, cur0->buttonID, cur0->sortIndex);
                }
            }
        }
        sub_14117b8c0(movieView);
    }
    if ((reply->type >> 6) & 1) {
        GFxValue_ObjectInterface_ObjectRelease(reply->pObjectInterface, (char*)reply, (int*)reply->value);
        reply->pObjectInterface = nullptr;
    }
}
