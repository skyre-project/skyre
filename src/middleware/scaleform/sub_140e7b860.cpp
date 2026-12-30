#include "global_names.h"
// name: scePadReadState  // src: GUESS (confidence: medium) (checks library and handle and copies the last state of the controller into 0x78 bytes; the gamepad's Poll calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e7b860: validates global flag, queries sub-object state and fills a 0x69-byte output record at a2.

namespace {
// Struct_140e7b860_unk148: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e7b860_unk148 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x1];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk11[0x1];           // 11  src: SHAPE (embedded object: address only)
    unsigned char unk12[0x1];           // 12  src: SHAPE (embedded object: address only)
    unsigned char unk13[0x1];           // 13  src: SHAPE (embedded object: address only)
    unsigned char unk14[0x4];           // 14  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e7b860_unk148) == 0x18, "Struct_140e7b860_unk148 layout");
}

namespace {
// Struct_140e7b860_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e7b860_v16 {
    unsigned char _pad_0[0x148];
    void* latestReport;  // 148  src: GUESS (low)
};
static_assert(sizeof(Struct_140e7b860_v16) == 0x150, "Struct_140e7b860_v16 layout");
}

namespace {
// Struct_140e7b860_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e7b860_a2 {
    unsigned int buttonMask;                 // 00  src: GUESS (medium)
    char unk04;                         // 04
    char unk05;                         // 05
    char unk06;                         // 06
    char unk07;                         // 07
    char unk08;                         // 08
    char unk09;                         // 09
    unsigned char _pad_A[0x2];
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int accelerationX;                 // 1C  src: GUESS (low)
    unsigned int accelerationY;                 // 20  src: GUESS (low)
    unsigned int accelerationZ;                 // 24  src: GUESS (low)
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned char touchCount;                // 34  src: GUESS (low)
    unsigned char _pad_35[0x9];
    unsigned char touchPoints[0xE];           // 3E  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char isConnected;                         // 4C  src: GUESS (low)
    unsigned char _pad_4D[0x3];
    unsigned long long unk50;  // 50
    unsigned char _pad_58[0x10];
    char unk68;  // 68
    unsigned char _pad_69[0x7];
};
static_assert(sizeof(Struct_140e7b860_a2) == 0x70, "Struct_140e7b860_a2 layout");
}

namespace {
// Struct_140e7b860_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e7b860_s {
    unsigned char _pad_0[0x19];
    unsigned char touchCount;  // 19  src: GUESS (low)
    unsigned char _pad_1A[0x4];
    unsigned short touchPoints;  // 1E  src: GUESS (low)
    unsigned char _pad_20[0x34];
    unsigned int unk54;                 // 54
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
    unsigned int accelerationX;                 // 60  src: GUESS (low)
    unsigned int accelerationY;                 // 64  src: GUESS (low)
    unsigned int accelerationZ;                 // 68  src: GUESS (low)
    unsigned char _pad_6C[0x4];
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
    unsigned int unk78;                 // 78
    unsigned int unk7C;                 // 7C
};
static_assert(sizeof(Struct_140e7b860_s) == 0x80, "Struct_140e7b860_s layout");
}

namespace {
// Struct_140e7b860_v7_unk148: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140e7b860_v7::unk148; class not known)
struct Struct_140e7b860_v7_unk148 {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;                 // 0C
    unsigned char unk10[0x1];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk11[0x1];           // 11  src: SHAPE (embedded object: address only)
    unsigned char unk12[0x1];           // 12  src: SHAPE (embedded object: address only)
    unsigned char unk13[0x1];           // 13  src: SHAPE (embedded object: address only)
    unsigned char unk14[0x1];           // 14  src: SHAPE (embedded object: address only)
    unsigned char unk15[0x3];           // 15  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e7b860_v7_unk148) == 0x18, "Struct_140e7b860_v7_unk148 layout");
}

namespace {
// Struct_140e7b860_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e7b860_v7 {
    unsigned char _pad_0[0x1];
    char unk01;  // 01
    unsigned char _pad_2[0x4A];
    char unk4C;  // 4C
    unsigned char _pad_4D[0xFB];
    Struct_140e7b860_v7_unk148* latestReport;  // 148  src: GUESS (low)
};
static_assert(sizeof(Struct_140e7b860_v7) == 0x150, "Struct_140e7b860_v7 layout");
}
extern "C" char DAT_1432768f6;
extern "C" unsigned int libpadGiantLock();  // 140ea4a00
extern "C" int crt_libpadCheckValidHandle(unsigned int a1);  // 140ea3c80
extern "C" void sub_140e7b090(char* a);
extern "C" unsigned int scePad_FindHandle(unsigned int id, char** out, bool b);  // 140ea4380
extern "C" void crt_libpadGetMotionFilter(unsigned int handle, char* out);  // 140ea4b80
extern "C" unsigned int GetGlobal_a5f30();  // 140ea5f30
extern "C" void libpadGiantUnlock();  // 140ea4a30
extern "C" unsigned int crt_libpadResetAccl(char* a);  // 140ea4bb0
extern "C" unsigned int sub_140ea4bc0(char* a);
extern "C" unsigned int sub_140ea4bd0(char* a);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140e7b860(unsigned int idx /* src: GUESS (low) */, Struct_140e7b860_a2* object /* src: GUESS (low) */) {
    union {
        char motionFilter;
        char v15_room[0x10];
    };  // stackobj: retail rsp0+0x18 next 0x8 room 0x10; sub_140ea4b80 touches 0x4 through it
    Struct_140e7b860_v16* padRecord;
    if (!g_bScePadInitialized)
        return 0x80920005;
    if (!object)
        return 0x80920001;
    if (libpadGiantLock())
        return 0x809200FF;
    if (crt_libpadCheckValidHandle(idx) >= 0) {
        sub_140e7b090((char*)object);
        if (!scePad_FindHandle(idx, (char**)&padRecord, true)) {
            crt_libpadGetMotionFilter(idx, &motionFilter);
            if (padRecord->latestReport) {
                char isConnected = GetGlobal_a5f30();
                Struct_140e7b860_v7* copy = (Struct_140e7b860_v7*)padRecord;
                unsigned int unk0C = copy->latestReport->unk0C;
                if (!isConnected)
                    unk0C &= 0xFFFEFFFE;
                object->buttonMask = unk0C;
                object->unk04 = *((char*)((Struct_140e7b860_unk148*)copy->latestReport)->unk10);
                object->unk05 = *((char*)((Struct_140e7b860_unk148*)copy->latestReport)->unk11);
                object->unk06 = *((char*)((Struct_140e7b860_unk148*)copy->latestReport)->unk12);
                object->unk07 = *((char*)((Struct_140e7b860_unk148*)copy->latestReport)->unk13);
                object->unk09 = *(char*)&copy->latestReport->unk15;
                object->unk08 = *((char*)((Struct_140e7b860_unk148*)copy->latestReport)->unk14);
                if (copy->unk4C == 1 && (motionFilter & 8) != 0) {
                    Struct_140e7b860_s* s = (Struct_140e7b860_s*)copy->latestReport;
                    object->unk0C = s->unk70;
                    object->unk10 = s->unk74;
                    object->unk14 = s->unk78;
                    object->unk18 = s->unk7C;
                    object->accelerationX = s->accelerationX;
                    object->accelerationY = s->accelerationY;
                    object->accelerationZ = s->accelerationZ;
                    object->unk28 = s->unk54;
                    object->unk2C = s->unk58;
                    object->unk30 = s->unk5C;
                } else {
                    sub_140ea4bd0((char*)&object->unk0C);
                    crt_libpadResetAccl((char*)&object->accelerationX);
                    sub_140ea4bc0((char*)&object->unk28);
                }
                copy = (Struct_140e7b860_v7*)padRecord;
                object->isConnected = 1;
                object->unk68 = copy->unk01;
                object->unk50 = *(unsigned long long*)copy->latestReport;
                Struct_140e7b860_s* unk148 = (Struct_140e7b860_s*)copy->latestReport;
                unsigned char unk19 = unk148->touchCount;
                if (unk19 > 2)
                    unk19 = 2;
                int innerIndex = 0;
                object->touchCount = unk19;
                if (unk148->touchCount) {
                    char* unk3E = (char*)&object->touchPoints;
                    unsigned short* unk1E = &unk148->touchPoints;
                    do {
                        ++innerIndex;
                        *(unsigned short*)(unk3E - 2) = unk1E[-1];
                        unk3E += 8;
                        unsigned short stateWord = *unk1E;
                        unk1E += 3;
                        *(unsigned short*)(unk3E - 8) = stateWord;
                        *(unk3E - 6) = *((char*)unk1E - 10);
                    } while (innerIndex < (int)unk148->touchCount);
                }
            }
        }
        libpadGiantUnlock();
        return 0;
    } else {
        libpadGiantUnlock();
        return 0x80920003;
    }
}
