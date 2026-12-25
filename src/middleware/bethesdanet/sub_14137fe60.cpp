// name: bnet::TitleStorage::GetRequest::OnResponse  // src: GUESS (confidence: medium) (its log texts name GetRequest and TitleStorageGetRequest)
// The server has answered a request for a file of the title storage: the answer says where to download it. Reads that from the JSON text and
// gives the callback away.
#include "bnet_b_request.h"
#include "bnet_fixed_string.h"
#include "global_names.h"  // global names

using Url = bnet::FixedString<2048>;
struct TitleFile {
    void* unk000[4];                    // 000
    char unk020[0x10];                  // 020
    unsigned long long chunkSize;       // 030
    void* unk038[2];                    // 038
    Url url;                            // 048
    bnet::FixedString<80> checksum;     // 868
    unsigned long long creationTime;    // 8d8
    bnet::FixedString<80> lastUpdated;  // 8e0
    unsigned long long changeTime;      // 950
    unsigned long long size;            // 958
};
static_assert(offsetof(TitleFile, url) == 0x48 && offsetof(TitleFile, checksum) == 0x868, "TitleFile layout");
static_assert(offsetof(TitleFile, lastUpdated) == 0x8E0 && sizeof(TitleFile) == 0x960, "TitleFile layout");
constexpr unsigned long long kChunkSize = 50 * 1024;

extern "C" void bnet_TitleStorageGetRequest_StoreErrorMessage(bnet::Request* self, HttpResponse* response);  // 141380680: keeps status, code and message for the game
extern "C" long long bnet_TitleStorageErrorOf(int status, int code, const void* context);  // 141340070: TitleStorageErrorOf
extern "C" int bnet_JsonNode_ReadStringView(const void* json, const char* name, bnet::JsonText* text);  // 1413e71d0: finds a text
extern "C" void bnet_UnescapeJsonText_7f030(const bnet::JsonText* json, Url* target);  // 14137f030: UnescapeJsonText
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_2047_Append(Url* self, const char* text, size_t length);  // 1412716a0: Append
extern "C" void DeleteTitleFile(void* file);  // 14137f3e0: deletes a TitleFile
extern "C" bnet::JsonConverter ConvertDownloadData;  // ConvertDownloadData

static __forceinline TitleFile* NewTitleFile(const char* url) {
    TitleFile* file = (TitleFile*)g_bnet_ModDetails_dtor_pItem(sizeof(TitleFile));
    for (void*& word : file->unk000)
        word = nullptr;
    file->chunkSize = kChunkSize;
    for (void*& word : file->unk038)
        word = nullptr;
    bnet::ConstructFromText(&file->url, url, bnet_StringLength, FixedString_2047_Append);
    bnet::SetEmpty(&file->checksum);
    file->creationTime = 0;
    bnet::SetEmpty(&file->lastUpdated);
    file->changeTime = 0;
    return file;
}

static __forceinline TitleFile* NewTitleFile(const bnet::JsonText* downloadUrl) {
    bnet::LocalFixedString<2048> url;
    bnet_UnescapeJsonText_7f030(downloadUrl, &url);
    return NewTitleFile(url.Get());
}

extern "C" bnet::OwnedPointer* sub_14137fe60(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) {
    bnet_TitleStorageGetRequest_StoreErrorMessage(self, response);
    long long error = bnet_TitleStorageErrorOf(response->status, response->code, response->context);
    if (bnet_HttpResponse_HasError(response))
        return bnet::Fail(self, result, error);
    const void* json;
    if (!bnet::FindMember(response, "platform.response", &json))
        return bnet::FailMissingMember(self, result, "\"platform.response\" not found in JSON",
                                       "JSON response error in GetRequest: \"platform.response\" not found");
    bnet::JsonText downloadUrl = {};
    if (bnet_JsonNode_ReadStringView(json, "download_url", &downloadUrl) != bnet::kJsonFound)
        return bnet::FailMissingMember(self, result, "\"download_url\" not found in JSON",
                                       "JSON response error in TitleStorageGetRequest: \"download_url\" not found");
    bnet::NewAnswer file(NewTitleFile(&downloadUrl), DeleteTitleFile);
    return bnet::FinishWithJsonErrorFirst(self, result, json, &file, ConvertDownloadData, 0);
}
