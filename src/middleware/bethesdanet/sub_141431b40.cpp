// name: CreateRequiredDocumentsRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request for /legal_documents/required with the language's name)
// Makes the request for the legal documents that the player has to accept, in a language.
#include "bnet_b_fixed_string.h"
#include "bnet_fixed_string.h"
#include "global_names.h"  // global names

struct Request {
    char unk00000[0x23040];  // 00000
};

extern "C" const char* bnet_Legal_GetFormatName(int language);  // 141318050: the name of a language
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_Append_ae090(bnet::FixedString<32>* self, const char* text, size_t length);  // 1412ae090: Append
extern "C" Request* bnet_Legal_ListDocumentsRequest_ctor_242a0(Request* self, void* session, const bnet::FixedString<32>* language, const wchar_t* country);  // 1414242a0: constructor

extern "C" Request* sub_141431b40(void* session, const int* language, const wchar_t* country) {
    Request* memory = (Request*)g_bnet_ModDetails_dtor_pItem(sizeof(Request));
    bnet::FixedString<32> name;
    bnet::ConstructFromText(&name, bnet_Legal_GetFormatName(*language), bnet_StringLength, FixedString_Append_ae090);
    Request* request = bnet_Legal_ListDocumentsRequest_ctor_242a0(memory, session, &name, country);
    bnet::FreeText(&name);
    return request;
}
