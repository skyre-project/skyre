// name: scePadGetControllerInformation  // src: GUESS (confidence: low) (checks library and handle, looks the controller up and fills an information record; returns an error code)
// sub_140e7b150: validate flag/args, query record via helpers, fill result struct at a2, return HRESULT-style status.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e7b150_out_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e7b150_out_2 {
    float unk00;                        // 00
    unsigned short unk04;               // 04
    unsigned short unk06;               // 06
    unsigned char _pad_8[0x1];
    unsigned char unk09;                // 09
    unsigned char unk0A;                // 0A
    unsigned char unk0B;                // 0B
    unsigned char isConnected;                // 0C  src: GUESS (medium)
    unsigned char _pad_D[0x3];
};
static_assert(sizeof(Struct_140e7b150_out_2) == 0x10, "Struct_140e7b150_out_2 layout");
}

namespace {
// Struct_140e7b150_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e7b150_out {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140e7b150_out) == 0x20, "Struct_140e7b150_out layout");
}

namespace {
// Struct_140e7b150_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e7b150_rec {
    unsigned char isActive;                // 00  src: GUESS (low)
    unsigned char unk01;                // 01
    unsigned char _pad_2[0x12A];
    int unk12C;                         // 12C
    unsigned short unk130;              // 130
    unsigned short unk132;              // 132
    unsigned char unk134;               // 134
    unsigned char unk135;               // 135
    unsigned char _pad_136[0x12];
    unsigned long long latestReport;  // 148  src: GUESS (low)
};
static_assert(sizeof(Struct_140e7b150_rec) == 0x150, "Struct_140e7b150_rec layout");
}

extern "C" char DAT_1432768f6[];
extern "C" float DAT_141b5bf14;
extern "C" unsigned int libpadGiantLock();  // 140ea4a00
extern "C" int crt_libpadCheckValidHandle(unsigned int);  // 140ea3c80
extern "C" int scePad_FindHandle(unsigned int, void*, int);  // 140ea4380
extern "C" void libpadGiantUnlock();  // 140ea4a30

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140e7b150(unsigned int handle /* src: GUESS (medium) */, void* stateOut /* src: GUESS (medium) */) {
    Struct_140e7b150_out* out = (Struct_140e7b150_out*)stateOut;
    void* padRecord;
    if (!g_bScePadInitialized[0])
        return 0x80920005;
    if (!stateOut)
        return 0x80920001;
    if (libpadGiantLock())
        return 0x809200FF;
    if (crt_libpadCheckValidHandle(handle) < 0 || scePad_FindHandle(handle, &padRecord, 0)) {
        libpadGiantUnlock();
        return 0x80920003;
    }
    {
        Struct_140e7b150_rec* rec = (Struct_140e7b150_rec*)padRecord;
        out->unk00 = 0;
        out->unk08 = 0;
        out->unk10 = 0;
        out->unk18 = 0;
        if (rec->isActive && rec->latestReport) {
            ((Struct_140e7b150_out_2*)out)->unk00 = (float)rec->unk12C / kFloat_100;
            ((Struct_140e7b150_out_2*)out)->unk04 = rec->unk130;
            ((Struct_140e7b150_out_2*)out)->unk06 = rec->unk132;
            *(unsigned char*)&out->unk08 = rec->unk134;
            ((Struct_140e7b150_out_2*)out)->unk09 = rec->unk135;
            ((Struct_140e7b150_out_2*)out)->unk0A = 0;
            ((Struct_140e7b150_out_2*)out)->unk0B = rec->unk01;
            ((Struct_140e7b150_out_2*)out)->isConnected = 1;
            libpadGiantUnlock();
            return 0;
        } else {
            ((Struct_140e7b150_out_2*)out)->isConnected = 0;
            ((Struct_140e7b150_out_2*)out)->unk0B = rec->unk01;
            libpadGiantUnlock();
            return 0;
        }
    }
}
