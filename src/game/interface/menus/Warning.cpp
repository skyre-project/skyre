// Warning: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Warning.h
#include "types/Warning.h"
#include "bst_array_push.h"
#include "msvc_function.h"
#include "ui_image.h"
#include "ui_text_style.h"
#include "global_names.h"  // global names
namespace {

// Struct_1415ed790_page: the page; src: SHAPE (unk<offset>, no class identity)
struct Struct_1415ed790_page {
    unsigned char logo[0xB8];          // 00  UI_image: the logo  src: GUESS (low)
    unsigned char picture[0xB8];          // B8  UI_image  src: GUESS (medium)
    unsigned char background[0xB8];         // 170  UI_image: the background  src: GUESS (low)
    unsigned char messageText[0xE8];         // 228  UI_Text  src: GUESS (medium)
    unsigned long long unk310;          // 310
    unsigned int unk318;                // 318
    unsigned int awaitedBannerCount;                // 31C  how many banners it waits for  src: GUESS (medium)
    unsigned int loadedBannerCount;                // 320  how many have come  src: GUESS (medium)
    bool isAllLoaded;                        // 324  all have come  src: GUESS (medium)
    unsigned char _pad_325[0x3];
    unsigned char handlers[0x10];         // 328  BSTArray of the event handlers: items and capacity  src: GUESS (medium)
    unsigned int handlerCount;                // 338  and its size  src: GUESS (medium)
    unsigned int _pad_33C;
};
static_assert(sizeof(Struct_1415ed790_page) == 0x340, "Struct_1415ed790_page layout");

// Struct_1415ed790_pictures: where the picture of the second image comes from; src: SHAPE (unk<offset>, no class identity)
struct Struct_1415ed790_pictures {
    unsigned char _pad_0[0x10];
    UIImageTextureSlot* unk10;  // 10
};
static_assert(sizeof(Struct_1415ed790_pictures) == 0x18, "Struct_1415ed790_pictures layout");

// A member function of the page. It is called with (MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEventDetail>&, MARKETPLACE_REQUEST_RESULT) too,
// which neither of the two reads. src: EXE (RTTI: the name of vtbl_141b59c50)
using EventMethod = void (*)(Struct_1415ed790_page* page);

// std::_Func_impl_no_alloc<std::_Binder<...>>: a member function, its three placeholders and the page
struct BoundMethod {
    const void* vtbl;                   // 00
    EventMethod method;                 // 08
    unsigned char placeholders[3];      // 10  empty objects, never written
    Struct_1415ed790_page* page;        // 18
};

// std::shared_ptr of an event handler
struct HandlerPointer {
    char* handler;                      // 00
    void* counts;                       // 08
};

}
extern "C" void* vtbl_141b59c50[];
extern "C" char* BSTArrayHeapAllocator_ctor(void* array);
extern "C" void* MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(void* room, void* type, void* function, void* priority);
extern "C" void BSTArray_EmplaceMove(void* array, void* handler);
extern "C" void SharedPtrControlBlock_Decref(void* counts);
extern "C" UI_Text* UI_Text_ctor_f4e80(void* room, UI_element* parent, msvc::String* text, void* unused, const float* rect);
extern "C" unsigned long long* StringInternMap_GetOrInsert(const char* key);
extern "C" void UIComponent_SetLabelText(UI_Text* label, const char* text);
extern "C" void sub_1415ed680(Struct_1415ed790_page* page);
extern "C" void Warning_OnListLoaded(Struct_1415ed790_page* page);
extern "C" Struct_1415ed790_pictures* DAT_14369b000;
extern "C" bool DAT_14369aca1;
// the menu talks to the server of the released game
namespace {

enum { kPicture_Background = 8,
       kPicture_Logo = 0x12 };  // src: GUESS (confidence: low)
enum { kEvent_BannerLoaded = 0xE,
       kEvent_ListLoaded = 0x26 };  // src: GUESS (confidence: medium) (MARKETPLACE_EVENT_TYPE; what the two functions count)

__forceinline UI_Text* MakeText(Struct_1415ed790_page* page) {
    msvc::String text;
    msvc::ConstructString(&text, " ");
    const float unit[4] = {0.0f, 0.0f, 1.0f, 1.0f};
    UI_Text_ctor_f4e80(page->messageText, nullptr, &text, nullptr, unit);
    return (UI_Text*)page->messageText;
}

__forceinline void FillText(UI_Text* text) {
    ui::SetFontSize(text, 72.0f);
    ui::SetRect(text, 600.0f, 590.0f, 3340.0f, 1300.0f);
    ui::SetAlignment(text, ui::kAlign_2);
    ui::ShowPlain(text);
    UIComponent_SetLabelText(text, (const char*)StringInternMap_GetOrInsert("LoadingModsIntro"));
    if (g_MemoryManager_Shutdown_bb9b0_flag_3) {
        UIComponent_SetLabelText(text, "LOADING PRODUCTION ENVIRONMENT DATA");
        ui::SetColor(text, 0xFFFF00FF);
    }
}

__forceinline HandlerPointer MakeHandler(Struct_1415ed790_page* page, EventMethod method, int type) {
    msvc::Function function;
    BoundMethod* bound = (BoundMethod*)function.room;
    bound->vtbl = vtbl_141b59c50;
    bound->method = method;
    bound->page = page;
    function.callable = (msvc::FunctionImplementation*)bound;

    const int priority = 0;
    void* room = game::Allocate(0x58);
    void* counts = room ? MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(room, &type, &function, (void*)&priority) : nullptr;
    function.Tidy();
    return {(char*)counts + 0x10, counts};
}

__forceinline void Listen(Struct_1415ed790_page* page, EventMethod method, int type) {
    HandlerPointer handler = MakeHandler(page, method, type);
    BSTArray_EmplaceMove(page->handlers, &handler);
    if (handler.counts)
        SharedPtrControlBlock_Decref(handler.counts);
}

}

// sub_1415ed790  name: Warning::Warning  // src: GUESS (confidence: medium) (RTTI names the class whose member functions are bound here; puts up its parts and registers for two events)
// sub_1415ed790: the constructor of the Creations menu's first page, which covers the screen while the list of creations loads: the background, the
// logo, a picture and the text, and the functions that hear from the server.
void* Warning::Construct_1415ed790() {
    SKD_FN(1415ed790);
    Struct_1415ed790_page* page /* src: GUESS (high) */ = (Struct_1415ed790_page*)this;
    UI_image_ctor(page->logo, nullptr);
    UI_image_ctor(page->picture, nullptr);
    UI_image_ctor(page->background, nullptr);
    UI_Text* text = MakeText(page);  // src: GUESS (high)
    page->unk310 = 0;
    page->unk318 = 0;
    page->awaitedBannerCount = 0;
    page->loadedBannerCount = 0;
    page->isAllLoaded = false;
    BSTArrayHeapAllocator_ctor(page->handlers);
    BSTArrayBase_ctor(&page->handlerCount);
    FillText(text);

    UI_image* logo = (UI_image*)page->logo;  // src: GUESS (low)
    ui::SetPicture(logo, ui::FindPicture(kPicture_Logo));
    ui::SetRect(logo, 0.0f, 0.0f, 443.0f, 205.0f);
    ui::Slots(logo)->MoveCenterTo(1920.0f, 1160.0f);

    UI_image* background = (UI_image*)page->background;  // src: GUESS (medium)
    ui::SetPicture(background, ui::FindPicture(kPicture_Background));
    ui::SetRect(background, 0.0f, 0.0f, 3840.0f, 2160.0f);

    UI_image* second = (UI_image*)page->picture;  // src: GUESS (low)
    ui::SetPicture(second, g_MemoryManager_Shutdown_bb9b0_pSlot18->unk10);
    ui::SetRect(second, 0.0f, 0.0f, 275.0f, 154.0f);
    ui::Slots(second)->MoveCenterTo(1923.0f, 1160.0f);

    Listen(page, sub_1415ed680, kEvent_BannerLoaded);
    Listen(page, Warning_OnListLoaded, kEvent_ListLoaded);
    return page;
}
