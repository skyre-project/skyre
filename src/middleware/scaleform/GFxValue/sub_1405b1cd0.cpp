// name: ModManagerMenu_FillEntry  // src: GUESS (confidence: medium) (fills the movie object of a mod with its texts, numbers and images and keeps it by its id)
// Populates and registers a GFxValue entry for a Bethesda.net mod item.
#include "types/Struct_1405b1bf0.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405b1cd0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405b1cd0_a1 {
    unsigned char _pad_0[0xD0];
    unsigned char contentId[0x8];  // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405b1cd0_a1) == 0xD8, "Struct_1405b1cd0_a1 layout");
}

namespace {
struct Rec {
    char data[24];
};
}

extern "C" __declspec(dllimport) int strcpy_s(char* dst, size_t dstSize, const char* src);
extern "C" __declspec(dllimport) int tolower(int c);

extern "C" char DAT_141b58020[];
extern "C" void* DAT_1431e0138;
extern "C" char* DAT_143210eb0;
extern "C" void* DAT_1432111a8;
extern "C" char DAT_143211220[];

extern "C" bool ContentMenu_GetMovieMember(char* a1, void* key, char* pval);  // 1405702b0
extern "C" bool ContentMenu_SetMovieMember(void* movieObject, void* key, void* replacement);  // 1405702f0
extern "C" long long ContentMenu_AddImageToObject(char* menu, char* imageName, char* movieObject);  // 1405709d0
extern "C" void ContentMenu_SetDownloadDefinition(char* a1, void* definition, void* movie);  // 140572cc0
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" unsigned char InstalledContent_HasEntry(char* self, char* a2);  // 1406081b0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" unsigned char GFxMovieView_CreateString(void* view, void* value, char* text);  // 14116f100
extern "C" __int64 sub_141256c10(char* self, Rec* id);

namespace {

struct GFxValue {
    void* pObjectInterface;
    unsigned int type;
    unsigned int pad0C;
    union {
        double num;
        bool b;
        int* ptr;
        uint64_t u64;
    } value;

    __forceinline GFxValue() : pObjectInterface(nullptr), type(0) {}

    __forceinline GFxValue(bool v) : pObjectInterface(nullptr), type(2) {
        value.b = v;
    }

    __forceinline GFxValue(double v) : pObjectInterface(nullptr), type(3) {
        value.num = v;
    }

    __forceinline ~GFxValue() {
        if (type & 0x40) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, value.ptr);
            pObjectInterface = nullptr;
        }
    }

    __forceinline void SetMember(const char* name, const GFxValue& val) {
        GFxValue_ObjectInterface_SetMember(
            (void**)pObjectInterface,
            (char*)value.u64,
            (void*)name,
            (void*)&val,
            (type & 0x8F) == 8);
    }
};

__forceinline char* FindTagI(char* str, const char* tag) {
    size_t len = strlen(str);
    int idx = 0;
    int64_t limit = (int)len - 5;
    if (limit > 0) {
        for (int64_t off = 0; off < limit; ++idx, ++off) {
            int matched = 0;
            for (int64_t j = 0; j < 6; ++j) {
                if (tolower(str[off + j]) != tolower(tag[j]))
                    break;
                ++matched;
            }
            if (matched == 6)
                return &str[idx];
        }
    }
    return nullptr;
}

}  // namespace

extern "C" void sub_1405b1cd0(Struct_1405b1bf0* modEntry /* src: GUESS (high) */) {
    GFxValue entry;
    GFxValue strVal;

    char* idStr = (char*)modEntry->name;
    if (!idStr)
        idStr = str_Empty_19;

    if (!ContentMenu_GetMovieMember(g_ContentMenu, idStr, (char*)&entry)) {
        void* scaleformMgr = g_pMovieView;
        (*(void (**)(void*, GFxValue*, void*, void*, int))(*(char**)scaleformMgr + 0x68))(
            scaleformMgr, &entry, nullptr, nullptr, 0);

        {
            union {
                Rec tmpRec;
                char tmpRec_room[0x30];
            };  // stackobj: retail rsp0-0x1b8 next 0x28 room 0x180; sub_140584b00 touches 0x24 through it
            BSPlatform_ContentId_ContentId_Copy(&tmpRec, (const Rec*)((Struct_1405b1cd0_a1*)modEntry)->contentId);
            if ((uint8_t)sub_141256c10((char*)g_pBSPlatform_BSBethesdaPlatform, &tmpRec)) {
                entry.SetMember("blacklisted", GFxValue(true));
            } else {
                char* idStr2 = (char*)modEntry->name;
                if (!idStr2)
                    idStr2 = str_Empty_19;
                ContentMenu_SetMovieMember(g_ContentMenu, idStr2, &entry);
            }
        }

        char destination[260];
        memset(destination, 0, sizeof(destination));
        const char* srcTitle = (const char*)modEntry->unk08;
        if (!srcTitle)
            srcTitle = str_Empty_19;
        strcpy_s(destination, sizeof(destination), srcTitle);

        char* tagPos = FindTagI(destination, " [PS4]");
        if (!tagPos)
            tagPos = FindTagI(destination, " [XB1]");
        if (tagPos)
            *tagPos = '\0';

        GFxMovieView_CreateString(g_pMovieView, &strVal, destination);
        entry.SetMember("text", strVal);

        char* authorStr = (char*)modEntry->unk38;
        if (!authorStr)
            authorStr = str_Empty_19;
        GFxMovieView_CreateString(g_pMovieView, &strVal, authorStr);
        entry.SetMember("author", strVal);

        entry.SetMember("downloads", GFxValue((double)(int64_t)modEntry->unk168));
        entry.SetMember("favorites", GFxValue((double)(int64_t)modEntry->unk160));

        char* contentIdStr = (char*)modEntry->name;
        if (!contentIdStr)
            contentIdStr = str_Empty_19;
        GFxMovieView_CreateString(g_pMovieView, &strVal, contentIdStr);
        entry.SetMember("contentId", strVal);
        entry.SetMember("imageTextureName", strVal);

        ContentMenu_SetDownloadDefinition(g_ContentMenu, modEntry, &entry);

        entry.SetMember("version", GFxValue((double)modEntry->unk98));
        entry.SetMember("fileSizeDisplay", GFxValue((double)modEntry->fileSize));
        entry.SetMember("fileSizeUpper", GFxValue((double)(modEntry->fileSize >> 32)));
        entry.SetMember("fileSizeLower", GFxValue((double)*(uint32_t*)&modEntry->fileSize));
        entry.SetMember("rating", GFxValue((double)modEntry->unk154));
        entry.SetMember("ratingCount", GFxValue((double)(int64_t)modEntry->unk158));
        entry.SetMember("WIP", GFxValue(modEntry->unk103));
        entry.SetMember("imageLoadState", GFxValue(0.0));

        ContentMenu_AddImageToObject(g_ContentMenu, (char*)modEntry, (char*)&entry);

        {
            union {
                Rec tmpRec2;
                char tmpRec2_room[0x30];
            };  // stackobj: retail rsp0-0x1b8 next 0x28 room 0x180; sub_140584b00 touches 0x24 through it
            BSPlatform_ContentId_ContentId_Copy(&tmpRec2, (const Rec*)((Struct_1405b1cd0_a1*)modEntry)->contentId);
            if (InstalledContent_HasEntry(g_pInstalledContent, (char*)&tmpRec2)) {
                entry.SetMember("downloaded", GFxValue(true));
                entry.SetMember("installed", GFxValue(true));
            }
        }
    }
}
