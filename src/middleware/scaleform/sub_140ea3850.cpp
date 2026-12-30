// name: scePadSetVolumeGain_Impl  // src: GUESS (confidence: high) (puts the speaker, headset and microphone volume into the output report)
#include "types/Struct_140ea30f0.h"
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140ea3850_dev: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ea3850_dev {
    unsigned char _pad_0[0x2350];
    unsigned char reportBuffers[0x8];  // 2350  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea3850_dev) == 0x2358, "Struct_140ea3850_dev layout");
}

namespace {
// Struct_140ea3850_pkt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea3850_pkt {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140ea3850_pkt) == 0x20, "Struct_140ea3850_pkt layout");
}

extern "C" __int64 scePad_FinishOutputReport(__int64 a1, __int64 a2, unsigned int deviceId);  // 140ea3a10
extern "C" long long scePad_QueueOutputReport(int handle, const void* src, unsigned short reportSize, void* whenSent);  // 140ea67c0
extern "C" unsigned char* FindEntryById(unsigned int id, unsigned int requireActive);  // 140ea47c0

extern "C" unsigned char DAT_141a40c20[];
extern "C" unsigned char DAT_141a40ca0[];
extern "C" unsigned char DAT_141a40d20[];

extern "C" int sub_140ea3850(unsigned int deviceId /* src: GUESS (medium) */, const unsigned char* outputState /* src: GUESS (medium) */) {
    Struct_140ea30f0* dev = (Struct_140ea30f0*)FindEntryById(deviceId, 0);
    if (!dev)
        return 0x80920007;

    if ((unsigned char)dev->unk00 == 0)
        return 0;

    unsigned char* cur = (unsigned char*)dev->unk2390;
    Struct_140ea3850_pkt* pkt;
    bool is_new;

    if (!cur) {
        pkt = (Struct_140ea3850_pkt*)((Struct_140ea3850_dev*)dev)->reportBuffers;
        dev->unk2390 = pkt;
        pkt->unk00 = 0;
        pkt->unk08 = 0;
        pkt->unk10 = 0;
        pkt->unk18 = 0;
        is_new = true;
    } else {
        pkt = (Struct_140ea3850_pkt*)dev->unk2398;
        if (!pkt) {
            size_t off = (cur == (unsigned char*)((Struct_140ea3850_dev*)dev)->reportBuffers) ? 0x2370 : 0x2350;
            pkt = (Struct_140ea3850_pkt*)((unsigned char*)dev + off);
            dev->unk2398 = pkt;
        }
        is_new = false;
    }

    if (!pkt)
        return 0x80010004;

    if (is_new) {
        pkt->unk00 = 0;
        pkt->unk08 = 0;
        pkt->unk10 = 0;
        pkt->unk18 = 0;
        ((unsigned char*)pkt)[0] = 5;
        if (outputState[0] != 0xFF) {
            ((unsigned char*)pkt)[1] |= 0x80;
            ((unsigned char*)pkt)[0x16] = DAT_141a40ca0[outputState[0]];
        }
        if (outputState[1] != 0xFF) {
            ((unsigned char*)pkt)[1] |= 0x30;
            ((unsigned char*)pkt)[0x13] = kPadHeadsetVolumeTable[outputState[1]];
            ((unsigned char*)pkt)[0x14] = kPadHeadsetVolumeTable[outputState[1]];
        }
        if (outputState[3] != 0xFF) {
            ((unsigned char*)pkt)[1] |= 0x40;
            ((unsigned char*)pkt)[0x15] = DAT_141a40d20[outputState[3]];
        }
        return scePad_QueueOutputReport(dev->unk08, pkt, 0x20, (void*)scePad_FinishOutputReport);
    } else {
        ((unsigned char*)pkt)[0] = 5;
        if (outputState[0] != 0xFF) {
            ((unsigned char*)pkt)[1] |= 0x80;
            ((unsigned char*)pkt)[0x16] = DAT_141a40ca0[outputState[0]];
        }
        if (outputState[1] != 0xFF) {
            ((unsigned char*)pkt)[1] |= 0x30;
            ((unsigned char*)pkt)[0x13] = kPadHeadsetVolumeTable[outputState[1]];
            ((unsigned char*)pkt)[0x14] = kPadHeadsetVolumeTable[outputState[1]];
        }
        if (outputState[3] != 0xFF) {
            ((unsigned char*)pkt)[1] |= 0x40;
            ((unsigned char*)pkt)[0x15] = DAT_141a40d20[outputState[3]];
        }
        return 0;
    }
}
