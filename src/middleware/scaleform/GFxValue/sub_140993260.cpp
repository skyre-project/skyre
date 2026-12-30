// name: LocalMapMenu::OnMovieAdvance  // src: LE_MAP (?OnMovieAdvance@LocalMapMenu@@QAEXXZ, matched by unique string "GetCreatingMarkers")
// sub_140993260: guarded GetCreatingMarkers/CreateMarkers probe with conditional cleanup.
#include "types/TESCamera.h"
#include "global_names.h"

namespace {
// Struct_140993260_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140993260_a1 {
    unsigned char _pad_0[0x302A0];
    unsigned char unk302A0[0x130];      // 302A0  src: SHAPE (embedded object: address only)
    void* unk303D0;                     // 303D0
    int unk303D8;                       // 303D8
    unsigned char _pad_303DC[0x4];
    char* unk303E0;                     // 303E0
    long long unk303E8;                 // 303E8
    unsigned char _pad_303F0[0xC];
    unsigned char unk303FC[0x4];  // 303FC  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140993260_a1) == 0x30400, "Struct_140993260_a1 layout");
}
namespace {
struct Slot {
    long long a;
    unsigned b;
    long long c;
};
}

extern "C" char str_141985d30[];
extern "C" char str_141985d48[];
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void LocalMapMenu_RefreshLocalMarkers(char* self);  // 140994c20

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140993260(Struct_140993260_a1* markers /* src: GUESS (medium) */) {
    long long result;
    if (markers->unk303E8) {
        if (*(char*)&markers->unk303FC) {
            ((TESCamera*)&markers->unk302A0)->Update();
            int objType = markers->unk303D8 & 0x8F;
            unsigned t = objType - 6;
            result = t;
            if (t <= 2) {
                Slot s;
                s.a = 0;
                s.b = 0;
                GFxValue_ObjectInterface_Invoke((void**)markers->unk303D0, markers->unk303E0, (long long)&s,
                                                str_GetCreatingMarkers, 0, 0, objType == 8);
                if ((s.b & 0x8F) == 2 && (char)s.c != 0) {
                    GFxValue_ObjectInterface_Invoke((void**)markers->unk303D0, markers->unk303E0, 0,
                                                    str_CreateMarkers, 0, 0,
                                                    (markers->unk303D8 & 0x8F) == 8);
                } else {
                    LocalMapMenu_RefreshLocalMarkers((char*)markers);
                }
                result = s.b >> 6;
                if (s.b & 0x40) {
                    GFxValue_ObjectInterface_ObjectRelease((void*)s.a, (char*)&s, (int*)s.c);
                }
            }
        }
    }
    return result;
}
