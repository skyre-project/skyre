// name: bnet::Mods::ConvertContent  // src: GUESS (confidence: high) (ConvertContent staged conversion (cover/screenshots/videos/download/release_notes), early-out on error)
// sub_1413fe850: ConvertContent staged conversion (cover/screenshots/videos/download/release_notes), early-out on error.

namespace {
// Struct_1413fe850_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413fe850_a2 {
    unsigned char _pad_0[0x5750];
    unsigned char coverImage[0x5A8];       // 5750  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char screenshotImages[0x4400];      // 5CF8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char videos[0x920];       // A0F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char releaseNotes[0x120];       // AA18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char downloadInfo[0x8];         // AB38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413fe850_a2) == 0xAB40, "Struct_1413fe850_a2 layout");
}
extern "C" long long bnet_Mods_ConvertContentBase(char*, char*, char*, char*);  // 1413fe9a0
extern "C" void FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" long long bnet_Mods_ConvertMediaItem(void* a, char* b, char* c, char* d);  // 141400a60
extern "C" long long bnet_Json_ReadArray_e8e70(void* v, char* name, void* cb, char* p, bool f1, bool f2);  // 1413e8e70
extern "C" long long bnet_Json_ReadArray_e9160(void* v, char* name, void* cb, char* p, bool f1, bool f2);  // 1413e9160
extern "C" long long bnet_Json_ReadArray_eb5c0(void* v, char* name, void* cb, char* p, bool f1, bool f2);  // 1413eb5c0
extern "C" long long ConvertReleaseNotesPerHardware(char* name, char* json, char* p, char* error, char* request);  // 1414013a0
extern "C" char ConvertVideoLinkItem(unsigned long long json, unsigned long long* item, unsigned long long* error, unsigned long long request);  // 141401fe0
extern "C" long long ConvertContentDownloadInfo(const char* json, void* info, const char* error, const char* request);  // 1413ff370

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_1413fe850(char* object /* src: GUESS (low) */, Struct_1413fe850_a2* content /* src: GUESS (low) */, char* error /* src: GUESS (low) */, char* request /* src: GUESS (medium) */) {
    long long result;
    const char* context[5];
    long long coverImage;
    context[1] = object;
    context[2] = error;
    context[0] = "ConvertContent";
    context[3] = request;
    *(long long*)error = 0;
    result = bnet_Mods_ConvertContentBase(object, (char*)content, error, request);
    if (*(long long*)error == 0) {
        unsigned e = ((unsigned (*)(char*, char*, char*))FindJsonMemberDefault)(object, "cover_image", (char*)&coverImage);
        result = e;
        if (e == 0) {
            result = bnet_Mods_ConvertMediaItem((void*)coverImage, (char*)&content->coverImage, error, request);
        }
        if (*(long long*)error == 0) {
            result = bnet_Json_ReadArray_e8e70(context, "screenshot_images", (void*)bnet_Mods_ConvertMediaItem, (char*)&content->screenshotImages, true, true);
            if (*(long long*)error == 0) {
                result = bnet_Json_ReadArray_e9160(context, "videos", (void*)ConvertVideoLinkItem, (char*)&content->videos, true, true);
                if (*(long long*)error == 0) {
                    result = bnet_Json_ReadArray_eb5c0(context, "download", (void*)ConvertContentDownloadInfo, (char*)&content->downloadInfo, true, false);
                    if (*(long long*)error == 0)
                        return ConvertReleaseNotesPerHardware("release_notes", object, (char*)&content->releaseNotes, error, request);
                }
            }
        }
    }
    return result;
}
