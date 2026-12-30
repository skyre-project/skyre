// name: LoadOrderMenu::UpdateLoadOrderIndicator  // src: GUESS (confidence: medium) (interns "LoadOrderEnabledIndicator" key, formats two int fields, sets text on self[0], then virtual-)
// sub_1415f5f20: format LoadOrderEnabledIndicator string from object fields, pass to helper, then virtual-call object.
struct UI_Text;

namespace {
// Struct_1415f5f20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f5f20_self {
    void* label;                        // 00  src: GUESS (medium)
    int loadOrderIndex;                          // 08  src: GUESS (low)
    int enabledCount;                          // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1415f5f20_self) == 0x10, "Struct_1415f5f20_self layout");
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" unsigned long long* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" void UIComponent_SetLabelText(UI_Text* self, const char* s);  // 1415f54c0

extern "C" long long sub_1415f5f20(Struct_1415f5f20_self* self /* src: GUESS (medium) */) {
    char indicatorText[136];  // src: GUESS (medium) formatted indicator text, 0x80 cap
    const char* formatStr = (const char*)StringInternMap_GetOrInsert("LoadOrderEnabledIndicator");  // src: GUESS (high) interned format key
    int loadOrderIndex = self->loadOrderIndex;  // src: GUESS (low) first int field
    // Format the indicator from the two int fields, then hand the text to the helper.
    crt_sprintf_s_18990(indicatorText, 0x80, formatStr, self->enabledCount, loadOrderIndex);
    UIComponent_SetLabelText((UI_Text*)self->label, indicatorText);
    void* target = self->label;  // src: GUESS (low) object whose vtable is called
    return (*(long long (**)(void*))(*(char**)target + 0x10))(target);
}
