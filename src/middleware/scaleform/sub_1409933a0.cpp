// name: LocalMapMenu::SetRenderLocalMap  // src: LE_MAP (?SetRenderLocalMap@LocalMapMenu@@QAEX_N@Z, matched by call graph: the one unmatched caller of a matched callee)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409933a0: set camera-mode byte pair, refresh view transform (0x302a0), and call the "Show" hook.
#include "types/LocalMapCamera.h"
#include "global_names.h"  // global names

namespace {
// Struct_1409933a0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409933a0_base {
    unsigned char _pad_0[0x78];
    unsigned char maxExtent[0xC];           // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char minExtent[0x4];           // 84  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409933a0_base) == 0x88, "Struct_1409933a0_base layout");
}

namespace {
// Struct_1409933a0_DAT_1432303b8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409933a0_DAT_1432303b8 {
    unsigned char _pad_0[0x2B8];
    char* unk2B8;  // 2B8
};
static_assert(sizeof(Struct_1409933a0_DAT_1432303b8) == 0x2C0, "Struct_1409933a0_DAT_1432303b8 layout");
}

namespace {
// Struct_1409933a0_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409933a0_DAT_143230778 {
    unsigned char _pad_0[0x54];
    unsigned char position[0xC];  // +54  src: GUESS (medium)
    char* parentCell;  // 60  src: GUESS (low) (field of PlayerCharacter)
};
static_assert(sizeof(Struct_1409933a0_DAT_143230778) == 0x68, "Struct_1409933a0_DAT_143230778 layout");
}

namespace {
// Struct_1409933a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409933a0_a1 {
    unsigned char _pad_0[0x302A0];
    unsigned char localMapCamera;  // 302A0  src: GUESS (medium)
    unsigned char _pad_302A1[0x117];
    void* objectInterface;                     // 303B8  src: GUESS (medium)
    unsigned int valueType;              // 303C0  src: GUESS (medium)
    unsigned char _pad_303C4[0x4];
    char* objectValue;  // 303C8  src: GUESS (medium)
    unsigned char _pad_303D0[0x2C];
    unsigned char isEnabled;             // 303FC  src: GUESS (medium)
    unsigned char unk303FD;             // 303FD
    unsigned char unk303FE;             // 303FE
    unsigned char _pad_303FF[0x1];
};
static_assert(sizeof(Struct_1409933a0_a1) == 0x30400, "Struct_1409933a0_a1 layout");
}
extern "C" char* DAT_143230778;
extern "C" char* DAT_1432303b8;
extern "C" float DAT_141b5c04c;

extern "C" {
void LocalMapCamera_Reset(char* a);
void LocalMapCamera_SetInitialPosition(char* a, char* b);
float LocalMapCamera_SetExtents(char* a, char* b, char* c);
float TESObjectCELL_GetNorthRotation(char* a);
void LocalMapMenu_ResetMarkers(char* a);
unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);
void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);
}

extern "C" void sub_1409933a0(Struct_1409933a0_a1* self /* src: GUESS (medium) */, char isEnabled /* src: GUESS (medium) */) {
    if ((char)self->isEnabled != isEnabled) {
        self->unk303FD = 0;
        self->isEnabled = isEnabled;
        self->unk303FE = isEnabled;
        LocalMapCamera* unk302A0 = (LocalMapCamera*)&self->localMapCamera;
        LocalMapCamera_Reset((char*)unk302A0);
        if (isEnabled) {
            LocalMapCamera_SetInitialPosition((char*)unk302A0, (char*)&((Struct_1409933a0_DAT_143230778*)g_pPlayer)->position[0]);
            Struct_1409933a0_base* base = (Struct_1409933a0_base*)((Struct_1409933a0_DAT_1432303b8*)g_tes)->unk2B8;
            LocalMapCamera_SetExtents((char*)unk302A0, (char*)&base->maxExtent, (char*)&base->minExtent);
            char* unk60 = ((Struct_1409933a0_DAT_143230778*)g_pPlayer)->parentCell;
            if (unk60) {
                float loadedDataFloat = TESObjectCELL_GetNorthRotation(unk60);
                unk302A0->SetZRotation(-loadedDataFloat);
                if (unk60[0x40] & 1) {
                    float minimumCorner[3];
                    float maximumCorner[3];
                    float minimumZ = unk302A0->minExtent.z;
                    float minimumY = unk302A0->minExtent.y - kFloat_2000;
                    minimumCorner[0] = unk302A0->minExtent.x - kFloat_2000;
                    minimumCorner[1] = minimumY;
                    minimumCorner[2] = minimumZ;
                    float maximumZ = unk302A0->maxExtent.z;
                    float maximumY = unk302A0->maxExtent.y + kFloat_2000;
                    maximumCorner[0] = unk302A0->maxExtent.x + kFloat_2000;
                    maximumCorner[1] = maximumY;
                    maximumCorner[2] = maximumZ;
                    LocalMapCamera_SetExtents((char*)unk302A0, (char*)maximumCorner, (char*)minimumCorner);
                }
            }
        }
        char unk303FC = self->isEnabled;
        struct Rec {
            long long a;
            unsigned b;
            long long c;
        } r;
        r.a = 0;
        r.b = 2;
        *(char*)&r.c = unk303FC;
        GFxValue_ObjectInterface_Invoke((void**)self->objectInterface, self->objectValue, 0, "Show",
                                        (char*)&r, 1, (self->valueType & 0x8f) == 8);
        LocalMapMenu_ResetMarkers((char*)self);
        if ((r.b >> 6) & 1)
            GFxValue_ObjectInterface_ObjectRelease((void*)r.a, (char*)&r, (int*)r.c);
    }
}
