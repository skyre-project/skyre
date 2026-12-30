// name: TESTopicInfo::BuildResponseFileName  // src: GUESS (confidence: medium) (formats "%s_%08X_%u" from topic, response form ID and flag; "New Response" fallback; dialogue voice-)
// Builds a response name string ("%s_%s" of two vtable strings, "%s_%08X_%u", or "New Response") into outName.
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <string.h>
#include "skd_ints.h"
struct TESFile;
struct TESForm;

namespace {
// Struct_1403ece30_response: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403ece30_response {
    unsigned char _pad_0[0x28];
    char* linkedResponse;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1403ece30_response) == 0x30, "Struct_1403ece30_response layout");
}

namespace {
// Struct_1403ece30_baseForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ece30_baseForm {
    unsigned char _pad_0[0x40];
    char* nameSrc;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1403ece30_baseForm) == 0x48, "Struct_1403ece30_baseForm layout");
}

namespace {
// Struct_1403ece30_linked: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ece30_linked {
    unsigned char _pad_0[0x20];
    void* baseForm;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1403ece30_linked) == 0x28, "Struct_1403ece30_linked layout");
}

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" bool TESFile_TestRecordFlagsBit9(void* a);  // 1401ce420
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1403ece30(char* owner /* src: GUESS (medium) */, char* outName /* src: GUESS (high) */, char* parentForm /* src: GUESS (medium) */, Struct_1403ece30_response* response /* src: GUESS (medium) */) {
    TESForm* respRef;  // src: GUESS (medium)
    Struct_1403ece30_baseForm* baseForm;  // src: GUESS (medium)
    Struct_1403ece30_linked* linked;  // src: GUESS (low)
    int flagByte;  // src: GUESS (medium)
    char tmpA[272];  // src: GUESS (medium) retail: ONE 0x110 buffer at rsp+0x30 (+100 lea rax,[rsp+0x3f] = &tmpA[15])
    char tmpB[272];  // src: GUESS (medium)
    char nameBuf[272];  // src: GUESS (medium)
    if (parentForm) {
        respRef = (TESForm*)response;
        baseForm = (Struct_1403ece30_baseForm*)parentForm;
        if (response) {
            linked = (Struct_1403ece30_linked*)response->linkedResponse;
            if (linked) {
                baseForm = (Struct_1403ece30_baseForm*)linked->baseForm;
                respRef = (TESForm*)response->linkedResponse;
            }
            flagByte = (unsigned char)owner[0x10];
            if (owner[0x10]) {
                if (baseForm) {
                    char* nameSrc = baseForm->nameSrc;  // src: GUESS (medium)
                    if (nameSrc) {
                        nameBuf[0] = 0;
                        __int64 cursor1 = (__int64)(*(char* (**)(char*))(*(char**)nameSrc + 0x190))(nameSrc);  // src: GUESS (medium)
                        char* tmpPtr1 = &tmpB[-cursor1];  // src: GUESS (low)
                        char firstChar;  // src: GUESS (low)
                        do {
                            firstChar = *(char*)cursor1;
                            tmpPtr1[cursor1] = *(char*)cursor1;
                            ++cursor1;
                        } while (firstChar);
                        __int64 cursor2 = (__int64)(*(char* (**)(char*))(*(char**)baseForm + 0x190))((char*)baseForm);  // src: GUESS (medium)
                        char* tmpPtr2 = &tmpA[-cursor2];  // src: GUESS (low)
                        char secondChar;  // src: GUESS (low)
                        do {
                            secondChar = *(char*)cursor2;
                            tmpPtr2[cursor2] = *(char*)cursor2;
                            ++cursor2;
                        } while (secondChar);
                        u64 len2 = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (medium)
                        u64 len1 = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (medium)
                        do ++len1;
                        while (tmpB[len1]);
                        do ++len2;
                        while (tmpA[len2]);
                        if (len1 + len2 > 0x19) {
                            char* cut;  // src: GUESS (low)
                            if (len1 <= 0xA) {
                                cut = &tmpA[15] + 10 - len1;
                            } else {
                                tmpB[0xA] = 0;
                                cut = &tmpA[15];
                            }
                            *cut = 0;
                        }
                        crt_sprintf_s_18990(nameBuf, 0x104u, "%s_%s", tmpB, tmpA);
                    }
                }
                TESFile* dataFile = TESForm_GetFile(respRef, 0);  // src: GUESS (medium) returns TESFile* per prototype
                unsigned int mask;  // src: GUESS (low)
                bool ok;  // src: GUESS (low)
                if (!dataFile || (ok = TESFile_TestRecordFlagsBit9(dataFile), mask = 0xFFF, !ok))
                    mask = 0xFFFFFF;
                crt_sprintf_s_18990(outName, 0x104u, "%s_%08X_%u", nameBuf, mask & respRef->formID, flagByte);
            } else {
                strcpy_s(outName, 0x104, "New Response");
            }
        }
    }
}
