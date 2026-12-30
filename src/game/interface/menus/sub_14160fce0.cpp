// name: CreationsAllDownloadedMenu::SetupEntries  // src: GUESS (confidence: low) (interns "CreationsAllDownloaded" and "CONTINUE" labels, sets entry text, builds entries, sets init f)
// sub_14160fce0: sets up CreationsAllDownloaded/CONTINUE menu entries, calls sub_141607460(this,0), sets flag at +0xB8. (src: GUESS (low))
struct UI_Text2;

namespace {
// Struct_14160fce0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14160fce0_unk00 {
    unsigned char _pad_0[0x70];
    void* unk70;  // 70
};
static_assert(sizeof(Struct_14160fce0_unk00) == 0x78, "Struct_14160fce0_unk00 layout");
}

namespace {
// Struct_14160fce0_menuData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14160fce0_menuData {
    Struct_14160fce0_unk00* button;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14160fce0_menuData) == 0x8, "Struct_14160fce0_menuData layout");
}

namespace {
// Struct_14160fce0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14160fce0_self {
    unsigned char _pad_0[0x88];
    Struct_14160fce0_menuData* menuData;  // 88  src: GUESS (low)
    unsigned char _pad_90[0x18];
    void* statusText;  // A8  src: GUESS (medium)
    unsigned char _pad_B0[0x8];
    unsigned char isAllDownloaded;  // B8  src: GUESS (medium)
    unsigned char _pad_B9[0x7];
};
static_assert(sizeof(Struct_14160fce0_self) == 0xC0, "Struct_14160fce0_self layout");
}
typedef unsigned long long u64;
extern "C" unsigned long long* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" void UI_Text2_SetText_08c20(UI_Text2* text /* src: GUESS (low) */, const char* str /* src: GUESS (low) */);  // 141608c20
extern "C" void UIButton_ResizeToFitText(void* item /* src: GUESS (low) */);  // 141609700
extern "C" void** UIListMenu_SetSelectedIndex(void* self, int flag);  // 141607460

extern "C" void** sub_14160fce0(Struct_14160fce0_self* self /* src: GUESS (high) */) {
    void* creationsAllDownloadedStr = StringInternMap_GetOrInsert("CreationsAllDownloaded");  // src: GUESS (medium)
    UI_Text2_SetText_08c20((UI_Text2*)self->statusText, (const char*)creationsAllDownloadedStr);
    Struct_14160fce0_menuData* menuData = self->menuData;  // src: GUESS (low)
    void* continueStr = StringInternMap_GetOrInsert("CONTINUE");  // src: GUESS (medium)
    UI_Text2_SetText_08c20((UI_Text2*)menuData->button->unk70, (const char*)continueStr);
    UIButton_ResizeToFitText(*(void**)self->menuData);
    void** entries = UIListMenu_SetSelectedIndex(self, 0);  // src: GUESS (low)
    self->isAllDownloaded = 1;  // sets the flag after entries are built
    return entries;  // src: GUESS (low)
}
