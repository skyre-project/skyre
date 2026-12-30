// name: bnet::SessionQuickCreateRequest::SessionQuickCreateRequest  // src: FO4_PDB (matching code, ??0SessionQuickCreateRequest@bnet@@QEAA@AEBVGlobalInfo@1@AEBVAccountQuickCreationInfo@1@W4Platform@1@AEBV?$Callback@...@Z)
// sub_141434be0: builds the "/create-quick-account" request: writes the JSON body (e-mail, country, language, user name,
// marketing choice, legal document ids and one more flag) from the quick creation info, then drops its share of the session.
#include <intrin.h>
#include <cstddef>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;  // allocator present
extern "C" void (*DAT_143356370)(void*);  // free hook

namespace {
// Struct_141434be0_request: the part of the request object this constructor touches; src: SHAPE (class not known)
struct Struct_141434be0_request {
    void* vtbl;  // 00
    unsigned char _pad_8[0x21fb0];
    unsigned char writer[0x8];  // 21FB8  // src: GUESS (confidence: high) (the JSON body writer every field goes to)
};
static_assert(offsetof(Struct_141434be0_request, writer) == 0x21fb8, "Struct_141434be0_request writer");
static_assert(sizeof(Struct_141434be0_request) == 0x21fc0, "Struct_141434be0_request layout");

// Struct_141434be0_string: a string with its own small buffer; src: SHAPE (data at 0, inline storage at 0x20 used when unk10 == data)
template <std::size_t N>
struct Struct_141434be0_string {
    char* data;                         // 00
    void* unk08;                        // 08
    char* unk10;                        // 10
    unsigned long long length;          // 18  // src: GUESS (confidence: medium) (tested for non-zero before the user name is written)
    char local[N];                      // 20
};

// Struct_141434be0_ids: an array of ints with inline storage; src: SHAPE
struct Struct_141434be0_ids {
    int* data;                          // 00
    void* unk08;                        // 08
    int* unk10;                         // 10
    unsigned long long count;           // 18
    int local[8];                       // 20  (capacity unknown, known prefix)
};

// Struct_141434be0_info: AccountQuickCreationInfo as this function reads it; src: SHAPE
struct Struct_141434be0_info {
    Struct_141434be0_string<0x100> email;  // 000  // src: GUESS (confidence: high) (written as "email_address")
    bool lastFlag;                           // 120  last flag of the body  src: GUESS (low)
    bool marketingOptIn;                   // 121  // src: GUESS (confidence: high) (written as "marketing_opt_in")
    bool hasMarketingOptIn;                // 122  // src: GUESS (confidence: high) (guards the write of 0x121)
    unsigned char _pad_123[0x5];
    Struct_141434be0_string<0x40> username;  // 128  // src: GUESS (confidence: high) (written as "username")
    Struct_141434be0_ids legalDocumentIds;   // 188  // src: GUESS (confidence: high) (written as "legal_document_ids")
};
static_assert(offsetof(Struct_141434be0_info, lastFlag) == 0x120, "info 120");
static_assert(offsetof(Struct_141434be0_info, hasMarketingOptIn) == 0x122, "info 122");
static_assert(offsetof(Struct_141434be0_info, username) == 0x128, "info 128");
static_assert(offsetof(Struct_141434be0_info, legalDocumentIds) == 0x188, "info 188");
static_assert(sizeof(Struct_141434be0_info) == 0x1c8, "Struct_141434be0_info layout");

// Struct_141434be0_control: shared pointer control block; src: SHAPE
struct Struct_141434be0_control {
    void** vtbl;                        // 00
    volatile long uses;                 // 08
    volatile long weaks;                // 0C
};
static_assert(sizeof(Struct_141434be0_control) == 0x10, "Struct_141434be0_control layout");

// Struct_141434be0_session: shared pointer to the session (GlobalInfo), taken by value; src: SHAPE
struct Struct_141434be0_session {
    void* object;                       // 00
    Struct_141434be0_control* control;  // 08

    __forceinline ~Struct_141434be0_session() {
        Struct_141434be0_control* c = control;
        if (c && _InterlockedExchangeAdd(&c->uses, -1) == 1) {
            ((void (*)(Struct_141434be0_control*))c->vtbl[0])(c);
            if (_InterlockedExchangeAdd(&c->weaks, -1) == 1)
                ((void (*)(Struct_141434be0_control*))c->vtbl[1])(c);
        }
    }
};
static_assert(sizeof(Struct_141434be0_session) == 0x10, "Struct_141434be0_session layout");

// Struct_141434be0_valueText: a JSON value converted to text, on the stack; src: SHAPE
struct Struct_141434be0_valueText {
    char* data;                         // 00
    void* unk08;                        // 08
    char* unk10;                        // 10
    unsigned long long length;          // 18
    char local[0x710];                  // 20

    __forceinline ~Struct_141434be0_valueText() {
        if (data && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(data);
    }
};
static_assert(sizeof(Struct_141434be0_valueText) == 0x730, "Struct_141434be0_valueText layout");
}

extern "C" void SessionTokenRequest_ctor(void* self, const char* path, int zero, void* callback, int flags);  // 14145a330
extern "C" void bnet_Request_AddMaskedField_d4330(void* self, const char* name);  // 1413d4330
extern "C" void* bnet_UserRegistry_FindKey(void* session);  // 141305380
extern "C" void sub_1413d70e0(void* self, void* value);
extern "C" void JsonWriter_BeginObject(void* writer);  // 141301070
extern "C" void JsonWriter_WriteTextMember(void* writer, const char* name, const char* text);  // 14128ab20
extern "C" unsigned int bnet_User_GetState_Locked(void* session);  // 1413052c0
extern "C" const char* bnet_GetCountryCode(int country);  // 141317430
extern "C" unsigned int bnet_User_GetBaseLanguage_Locked(void* session);  // 141305850
extern "C" const char* bnet_GetLanguageTag_Thunk(int language);  // 14128f360
extern "C" void JsonWriter_WriteMember_27bf0(void* writer, const char* name, bool value);  // 141327bf0
extern "C" void JsonWriter_BeginArray_Named(void* writer, const char* name);  // 141300c80
extern "C" void JsonWriter_BeginMember(void* writer);  // 1413006c0
extern "C" Struct_141434be0_valueText* FixedString_FixedString_Format_fffb0(Struct_141434be0_valueText* out, int value);  // 1412fffb0
extern "C" void FixedString_Append_8b8d0(void* writer, const char* text);  // 14128b8d0
extern "C" void JsonWriter_EndArray(void* writer);  // 141300d40
extern "C" void JsonWriter_WriteKey(void* writer, const char* name);  // 1413005b0
extern "C" Struct_141434be0_valueText* JsonText_FromBool(Struct_141434be0_valueText* out, bool value);  // 141300420
extern "C" void JsonWriter_EndObject(void* writer);  // 1413010b0

extern "C" const char DAT_141b15f30[];  // "/create-quick-account"
extern "C" const char DAT_141b04038[];  // "username"
extern "C" const char DAT_141b04048[];  // "email_address"
extern "C" const char DAT_141b08608[];  // "country"
extern "C" const char DAT_141a398c0[];  // "language"
extern "C" const char DAT_141b08628[];  // "marketing_opt_in"
extern "C" const char DAT_141b08640[];  // "legal_document_ids"
extern "C" const char DAT_141b08658[];  // name of the last flag
extern "C" void* vtbl_141b15f70[];

namespace {
template <class S>
static __forceinline const char* Text(S& s) {
    char* p = s.data;
    if (s.unk10 == p)
        p = s.local;
    return p;
}
}

extern "C" Struct_141434be0_request* sub_141434be0(Struct_141434be0_request* self /* src: GUESS (high) */,
                                                   Struct_141434be0_session session /* src: GUESS (high) */,
                                                   Struct_141434be0_info* info /* src: GUESS (high) */,
                                                   void* callback /* src: GUESS (high) */) {
    SessionTokenRequest_ctor(self, str_createQuickAccount, 0, callback, 0x10);
    self->vtbl = vtbl_141b15f70;
    bnet_Request_AddMaskedField_d4330(self, str_username);
    bnet_Request_AddMaskedField_d4330(self, str_emailAddress);
    sub_1413d70e0(self, bnet_UserRegistry_FindKey(session.object));

    void* writer = self->writer;
    JsonWriter_BeginObject(writer);
    JsonWriter_WriteTextMember(writer, str_emailAddress, Text(info->email));
    if (bnet_User_GetState_Locked(session.object)) {
        int country = bnet_User_GetState_Locked(session.object);
        JsonWriter_WriteTextMember(writer, str_country, bnet_GetCountryCode(country));
    }
    JsonWriter_WriteTextMember(writer, str_language, bnet_GetLanguageTag_Thunk(bnet_User_GetBaseLanguage_Locked(session.object)));
    if (info->username.length != 0)
        JsonWriter_WriteTextMember(writer, str_username, Text(info->username));
    if (info->hasMarketingOptIn)
        JsonWriter_WriteMember_27bf0(writer, str_marketingOptIn, info->marketingOptIn);

    if (info->legalDocumentIds.count != 0) {
        JsonWriter_BeginArray_Named(writer, str_legalDocumentIds);
        Struct_141434be0_ids& ids = info->legalDocumentIds;
        int* begin = ids.data;
        if (begin == ids.unk10)
            begin = ids.local;
        int* end = begin + ids.count;
        for (int* id = begin; id != end; ++id) {
            int value = *id;
            JsonWriter_BeginMember(writer);
            Struct_141434be0_valueText text;
            FixedString_Append_8b8d0(writer, Text(*FixedString_FixedString_Format_fffb0(&text, value)));
        }
        JsonWriter_EndArray(writer);
    }

    bool lastFlag = info->lastFlag;
    JsonWriter_BeginMember(writer);
    JsonWriter_WriteKey(writer, str_verifyEmailFirst);
    {
        Struct_141434be0_valueText text;
        FixedString_Append_8b8d0(writer, Text(*JsonText_FromBool(&text, lastFlag)));
    }
    JsonWriter_EndObject(writer);
    return self;
}
