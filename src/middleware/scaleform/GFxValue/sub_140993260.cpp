// name: LocalMapMenu::OnMovieAdvance  // src: LE_MAP (?OnMovieAdvance@LocalMapMenu@@QAEXXZ, matched by unique string "GetCreatingMarkers")
// sub_140993260: guarded GetCreatingMarkers/CreateMarkers probe with conditional cleanup.
#include "types/TESCamera.h"
#include "global_names.h"

namespace {
// Struct_140993260_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is LocalMapMenu, field names from there)
struct Struct_140993260_a1 {
    unsigned char _pad_0[0x302A0];
    unsigned char camera[0x130];      // 302A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* rootInterface;                     // 303D0  src: GUESS (medium)
    int rootType;                       // 303D8  src: GUESS (medium)
    unsigned char _pad_303DC[0x4];
    char* rootObject;                     // 303E0  src: GUESS (medium)
    long long movieView;                 // 303E8  src: GUESS (medium) (field of LocalMapMenu)
    unsigned char _pad_303F0[0xC];
    unsigned char isActive[0x4];  // 303FC  src: SHAPE (embedded object: address only); name src: GUESS (low)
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
    if (markers->movieView) {
        if (*(char*)&markers->isActive) {
            ((TESCamera*)&markers->camera)->Update();
            int objType = markers->rootType & 0x8F;
            unsigned t = objType - 6;
            result = t;
            if (t <= 2) {
                Slot s;
                s.a = 0;
                s.b = 0;
                GFxValue_ObjectInterface_Invoke((void**)markers->rootInterface, markers->rootObject, (long long)&s,
                                                str_GetCreatingMarkers, 0, 0, objType == 8);
                if ((s.b & 0x8F) == 2 && (char)s.c != 0) {
                    GFxValue_ObjectInterface_Invoke((void**)markers->rootInterface, markers->rootObject, 0,
                                                    str_CreateMarkers, 0, 0,
                                                    (markers->rootType & 0x8F) == 8);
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
