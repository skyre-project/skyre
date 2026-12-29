// name: BSPlatform::BSUserContentSearcherAgent::SearchContent  // src: GUESS (confidence: medium) (slot 7 of the agent's vtable; it starts "bnet::Mods::SearchPlayerContent" or a std::_Ref_count_obj<BSPlatform::pagedPlayerContentSearch>, names from the exe)
// sub_14132c840: searches the Creations whose text matches, for the Creations menu: count results, sorted the way the menu sorts
// them. Up to 12 go to a paged search object of the game's own; more are one bnet::Mods::SearchPlayerContent request, whose
// answer goes to onResult. Returns the number of the operation (-1 when not signed in or when the request could not start).
// onResult is taken by value.
#include "bnet_inline_string.h"
#include "bs_content_search.h"
#include "global_names.h"  // global names

namespace {
// Struct_14132c840_agent: BSPlatform::BSUserContentSearcherAgent; src: SHAPE
struct Struct_14132c840_agent {
    const void* vtbl;                   // 00
    void* platform;                     // 08  // src: GUESS (medium)
};

// bnet_std::optional<T>; src: SHAPE
template <class T>
struct Struct_14132c840_optional {
    T value;
    bool hasValue;
};

using Text = bnet::InlineString<80>;
using TextList = bnet::SmallVector<Text, 4>;
static_assert(sizeof(TextList) == 0x1A0, "TextList layout");

// Struct_14132c840_params: the parameters of the search in the client library; src: SHAPE
struct Struct_14132c840_params {
    Struct_14132c840_optional<int> sort;   // 000  // src: GUESS (low)
    Struct_14132c840_optional<int> order;  // 008  // src: GUESS (low)
    unsigned char _pad_010[0x20];
    Struct_14132c840_optional<long long> count;  // 030  // src: GUESS (medium)
    unsigned char _pad_040[0x318];
    Struct_14132c840_optional<bool> unk358;  // 358  // src: GUESS (low)
    unsigned char _pad_35A[0x13E];
    TextList texts;  // 498  // src: GUESS (medium)
    unsigned char _pad_638[0x48];
};
static_assert(offsetof(Struct_14132c840_params, count) == 0x30 && offsetof(Struct_14132c840_params, unk358) == 0x358 &&
                  offsetof(Struct_14132c840_params, texts) == 0x498,
              "Struct_14132c840_params layout");

// Struct_14132c840_paged: BSPlatform::pagedPlayerContentSearch; src: SHAPE
struct Struct_14132c840_paged {
    unsigned char _pad_000[0x6E0];
    unsigned long long operation;  // 6E0  // src: GUESS (medium)
    unsigned char _pad_6E8[0x10];
};
static_assert(sizeof(content_search::Made<Struct_14132c840_paged>) == 0x708, "std::_Ref_count_obj<pagedPlayerContentSearch> layout");

// Struct_14132c840_fixed: BSFixedString; src: SHAPE
struct Struct_14132c840_fixed {
    const char* text;  // 00
};

// Struct_14132c840_capture: what the lambda that gets the answer keeps; src: SHAPE
struct Struct_14132c840_capture {
    Struct_14132c840_agent* agent;      // 00
    Struct_14132c840_fixed text;        // 08
};

// Struct_14132c840_onAnswer: the lambda in the buffer of the callback; src: SHAPE
struct Struct_14132c840_onAnswer {
    const void* vtbl;                   // 00  bnet_std::detail::FunctionImpl<...>::CopyableCallable<lambda>
    Struct_14132c840_capture captured;  // 08
};
}  // namespace

extern "C" const msvc::RefCountVtbl vtbl_141aef9e0;  // std::_Ref_count_obj<BSPlatform::pagedPlayerContentSearch>
extern "C" char vtbl_141ad18a8[];  // bnet::detail::CallbackImpl<1,bnet::UniquePtr<bnet::Mods::ListContentResponse>,bnet::HttpResponseInfo>
extern "C" char vtbl_141ad18c8[];  // bnet::Callback<bnet::UniquePtr<bnet::Mods::ListContentResponse>,bnet::HttpResponseInfo>
extern "C" char DAT_141aeff38[];  // FunctionImpl<...ListContentResponse...>::CallableBase
extern "C" char DAT_141aeff60[];  // FunctionImpl<...ListContentResponse...>::CopyableCallable<lambda>

extern "C" bool BSPlatform_BSBethesdaPlatform_IsAvailable(void* platform);  // 141252f90: signed in to Bethesda.net
extern "C" void bnet_Mods_SearchParams_ctor(Struct_14132c840_params* self);  // 141281300: constructor of the parameters
extern "C" void bnet_Mods_SearchParams_SetDefaults(Struct_14132c840_params* self);  // 14133d920
extern "C" void bnet_SearchParams_dtor(Struct_14132c840_params* self);  // 141282420: their destructor
extern "C" bool* bnet_Optional_value_841e0(Struct_14132c840_optional<bool>* self);  // 1412841e0: the value; asserts that there is one
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_Append_71270(Text* self, const char* text, size_t length);  // 141271270: Append
extern "C" void bnet_FixedVector_push_back_c3b90(TextList* self, Text* text);  // 1412c3b90: push_back
extern "C" void bnet_FixedVector_assign_6f200(TextList* self, const TextList* other);  // 14126f200: copy assignment
extern "C" void BSFixedString_ctor_b0f90(Struct_14132c840_fixed* self, const char* text);  // 140eb0f90: BSFixedString(text)
extern "C" void BSFixedString_ctor_b1040(Struct_14132c840_fixed* self, const Struct_14132c840_fixed* other);  // 140eb1040: copy constructor
extern "C" void BSFixedString_ctor_b1090(Struct_14132c840_fixed* self, Struct_14132c840_fixed* other);  // 140eb1090: move constructor
extern "C" void BSFixedString_Release(Struct_14132c840_fixed* self);  // 140eb1100: destructor
extern "C" void BSPlatform_pagedPlayerContentSearch_ctor(Struct_14132c840_paged* self, msvc::Function* onResult, Struct_14132c840_params* params, unsigned int pages,
                                                         unsigned int count, const char* text);  // its constructor; takes onResult by value
extern "C" unsigned long long BSPlatform_pagedPlayerContentSearch_Start(content_search::Shared<Struct_14132c840_paged>* search);  // 14133ca10: starts it; takes the share by value
extern "C" void DestroyObject_3b760(void* callable);  // 14133b760: destroys the lambda in its buffer
extern "C" bnet::AsyncOperationProxy* bnet_Mods_SearchPlayerContent(bnet::AsyncOperationProxy* result, void* client, Struct_14132c840_params* params,
                                                    bnet::Callback<bnet::OwnedPointer>* callback);  // bnet::Mods::SearchPlayerContent

namespace {
template <class T>
__forceinline void SetOptional(Struct_14132c840_optional<T>* optional, T value) {
    optional->value = value;
    if (!optional->hasValue)
        optional->hasValue = true;
}

// A big search: one request to the client library.
__forceinline unsigned long long SearchAll(Struct_14132c840_agent* self, Struct_14132c840_params* params, const Struct_14132c840_fixed* text,
                                           msvc::Function* onResult) {
    Struct_14132c840_capture captured;  // src: GUESS (high)
    captured.agent = self;
    BSFixedString_ctor_b1040(&captured.text, text);

    bnet::Callback<bnet::OwnedPointer> callback;  // src: GUESS (high)
    callback.vtbl = vtbl_141ad18a8;
    Struct_14132c840_capture moved;  // src: GUESS (high)
    moved.agent = captured.agent;
    BSFixedString_ctor_b1090(&moved.text, &captured.text);
    Struct_14132c840_onAnswer* onAnswer = (Struct_14132c840_onAnswer*)callback.callableBuffer;  // src: GUESS (high)
    onAnswer->vtbl = bnet_ICopyableCallable_lambda_2c0586bafc78585bda7c70f1ee53129f_vftable;
    onAnswer->captured.agent = moved.agent;
    BSFixedString_ctor_b1090(&onAnswer->captured.text, &moved.text);
    onAnswer->vtbl = bnet_CopyableCallable_lambda_2c0586bafc78585bda7c70f1ee53129f_vftable;
    callback.callable.object = onAnswer;
    callback.callable.deleter = DestroyObject_3b760;
    BSFixedString_Release(&moved.text);
    content_search::InitCallback(&callback, vtbl_141ad18c8);

    bnet::AsyncOperationProxy proxy;  // src: GUESS (high)
    bnet_Mods_SearchPlayerContent(&proxy, *sub_1412b71c0(), params, &callback);
    content_search::DestroyCallback(&callback);
    BSFixedString_Release(&captured.text);
    return content_search::RememberSearch(&proxy, onResult, "bnet::Mods::SearchPlayerContent");
}
}  // namespace

extern "C" unsigned long long sub_14132c840(Struct_14132c840_agent* self /* src: GUESS (high) */, const char* text /* src: GUESS (medium) */,
                                            int count /* src: GUESS (medium) */, msvc::Function* onResult /* src: GUESS (medium) */) {
    static constexpr content_search::PagedKind<Struct_14132c840_paged, Struct_14132c840_params> kPaged = {&vtbl_141aef9e0, BSPlatform_pagedPlayerContentSearch_ctor, BSPlatform_pagedPlayerContentSearch_Start};
    unsigned long long operation = bnet::kNoOperation;  // src: GUESS (high)
    if (BSPlatform_BSBethesdaPlatform_IsAvailable(self->platform)) {
        Struct_14132c840_params params;  // src: GUESS (high)
        bnet_Mods_SearchParams_ctor(&params);
        bnet_Mods_SearchParams_SetDefaults(&params);
        if (params.unk358.hasValue) {
            *bnet_Optional_value_841e0(&params.unk358) = true;
        } else {
            params.unk358.value = true;
            params.unk358.hasValue = true;
        }
        SetOptional(&params.sort, 12);
        SetOptional(&params.order, 2);
        SetOptional(&params.count, (long long)count);

        TextList texts;  // src: GUESS (high)
        bnet::SetEmpty<Text>(&texts);
        texts.size = 0;
        Text query;  // src: GUESS (high)
        query.Clear();
        if (text)
            FixedString_Append_71270(&query, text, bnet_StringLength(text));
        else
            bnet::WarnFixedString("Appending FixedString with nullptr");
        bnet_FixedVector_push_back_c3b90(&texts, &query);
        bnet_FixedVector_assign_6f200(&params.texts, &texts);

        Struct_14132c840_fixed fixedText;  // src: GUESS (high)
        BSFixedString_ctor_b0f90(&fixedText, text);
        if (count > 12)
            operation = SearchAll(self, &params, &fixedText, onResult);
        else
            operation = content_search::StartPaged(kPaged, &params, count, fixedText.text, onResult);
        BSFixedString_Release(&fixedText);

        // ~vector: the texts need no destructor
        if (texts.first != texts.last)
            texts.last = texts.first;
        texts.size = 0;
        texts.FreeBlock();
        bnet_SearchParams_dtor(&params);
    }
    onResult->Tidy();
    return operation;
}
