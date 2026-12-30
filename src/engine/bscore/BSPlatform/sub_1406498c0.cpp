// name: BSPlatform::HandleUserContentListResult  // src: GUESS (confidence: low) (error-code branch, then iterates 0x2A8-byte records from list and issues per-item requests)
// sub_1406498c0: handle BSUserContent array callback and issue per-item requests
#include "types/Struct_140648d70.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1406498c0_recordBegin_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406498c0_recordBegin_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x2A0];
};
static_assert(sizeof(Struct_1406498c0_recordBegin_el) == 0x2A8, "Struct_1406498c0_recordBegin_el layout");
}

namespace {
// Struct_1406498c0_recordBegin: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406498c0_recordBegin {
    unsigned char _pad_0[0x105];
    unsigned char isEnabled[0x3];  // 105  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1406498c0_recordBegin) == 0x108, "Struct_1406498c0_recordBegin layout");
}

namespace {
// Struct_1406498c0_rec: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1406498c0_rec {
    unsigned char _pad_0[0x193];
    unsigned char unk193[0x5];  // 193  src: SHAPE (embedded object: address only)
    unsigned char _pad_198[0x110];
};
static_assert(sizeof(Struct_1406498c0_rec) == 0x2A8, "Struct_1406498c0_rec layout");
}

namespace {
// Struct_1406498c0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406498c0_list {
    void* recordBegin;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int recordCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1406498c0_list) == 0x18, "Struct_1406498c0_list layout");
}

struct Rec {
    char data[0x28];
};

extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" unsigned char InstalledContent_HasEntry(void* self, void* a2);  // 1406081b0
extern "C" int* GetInstalledContentVersion(char* a1, int* a2, Rec* a3, __int64 aw4);  // 140a68d70
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" unsigned char sub_140ce82f0(void* a, void* b);
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" unsigned long long BSPlatform_BSBethesdaPlatform_RequestContentDetails(const void* self, void* content, void* onResult);  // 141254ab0
extern "C" void BSPlatform_InvokeCompletionCallback(void* self, int a2);  // 1406496c0

extern "C" char vtbl_14190de08[];
extern "C" char* DAT_143210eb0;
extern "C" char* DAT_1421a36f8;
extern "C" char* DAT_1431e0138;

namespace {
struct StrObj {
    char buf[24];
    __forceinline ~StrObj() {
        FreeBlockAndNull_Member08(buf);
    }
};
}

extern "C" void sub_1406498c0(Struct_140648d70* self /* src: GUESS (medium) */, int code /* src: GUESS (low) */, s64 a3, Struct_1406498c0_list* list /* src: GUESS (medium) */) {
    (void)a3;
    // non-zero code is an error from the platform layer; report it and stop
    if (code != 0) {
        BSPlatform_InvokeCompletionCallback(self, code);
        return;
    }
    self->detailRequestCount = 0;
    unsigned int recordCount = list->recordCount;  // src: GUESS (medium)
    if (recordCount) {
        Struct_1406498c0_recordBegin* recordBegin = (Struct_1406498c0_recordBegin*)list->recordBegin;  // src: GUESS (medium)
        char* recordEnd = (char*)((Struct_1406498c0_recordBegin_el*)recordBegin)[recordCount].unk00;  // src: GUESS (medium)
        if ((char*)recordBegin != recordEnd) {
            Struct_1406498c0_rec* rec = (Struct_1406498c0_rec*)&recordBegin->isEnabled;  // src: GUESS (medium)
            while (true) {
                unsigned char isEnabled = (*(uint64_t*)rec->unk193 > 0) ? *(unsigned char*)rec : *(unsigned char*)((char*)rec - 1);  // src: GUESS (low)
                if (isEnabled) {
                    void* keyLookup[8];  // src: GUESS (low)
                    BSPlatform_ContentId_ContentId_Copy(keyLookup, (char*)rec - 0x35);
                    if (InstalledContent_HasEntry(g_pInstalledContent, keyLookup)) {
                        Rec keyCopy;  // src: GUESS (low)
                        BSPlatform_ContentId_ContentId_Copy(&keyCopy, (char*)rec - 0x35);
                        StrObj nameStr;  // src: GUESS (low)
                        GetInstalledContentVersion(g_Main_Init_ptr, (int*)nameStr.buf, &keyCopy, 0);
                        StrObj nameStr2;  // src: GUESS (low)
                        Rec_ctor_e7ac0(nameStr2.buf, (char*)rec - 0x6D);
                        sub_140ce82f0(nameStr.buf, nameStr2.buf);
                    }
                }
                ++self->detailRequestCount;
                void* fn[8];  // src: GUESS (low) request object, slot 7 points back to itself
                fn[0] = vtbl_14190de08;
                fn[1] = self;
                fn[7] = fn;
                Rec reqKey;  // src: GUESS (low)
                BSPlatform_ContentId_ContentId_Copy(&reqKey, (char*)rec - 0x35);
                if (BSPlatform_BSBethesdaPlatform_RequestContentDetails(g_pBSPlatform_BSBethesdaPlatform, &reqKey, fn) == -1) {
                    BSPlatform_InvokeCompletionCallback(self, 1);
                    break;
                }
                ++rec;
                if ((char*)rec - 0x105 == recordEnd)
                    break;
            }
        }
    }
    if (self->detailRequestCount == 0) {
        BSPlatform_InvokeCompletionCallback(self, 0);
    }
}
