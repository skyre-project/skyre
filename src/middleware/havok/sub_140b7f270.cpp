// name: hkpWorldAgentUtil::warpTime  // src: HAVOK_SDK (between matched neighbours of the same object 0.769; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldAgentUtil::warpTime(hkpSimulationIsland *,float,float,hkpCollisionInput const &))
// sub_140b7f270 -- run sub_140c07140(rec, a, b, c) over every variable-length record (length byte at +3) in two chunk tables
// (+0xa0/+0xa8 and +0x80/+0x88). Each chunk spans 0x3c0 bytes except the last, which ends after the u16 used-size field.
#include "types/hkpCollisionInput.h"
#include "types/hkpSimulationIsland.h"

namespace {
// Struct_140b7f270_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b7f270_p {
    unsigned char _pad_0[0x3];
    unsigned char entrySize;  // 03  src: GUESS (medium)
    unsigned char _pad_4[0x3BC];
    unsigned char sectorEnd[0x8];  // 3C0  src: GUESS (low)
};
static_assert(sizeof(Struct_140b7f270_p) == 0x3C8, "Struct_140b7f270_p layout");
}
extern "C" void hkAgentNnMachine_WarpTimeInAgent(void*, float, float, void*);  // 140c07140
extern "C" void sub_140b7f270(hkpSimulationIsland* self, float a, float b, hkpCollisionInput* c) {
    int k = 0;
    int n = self->narrowphaseAgentTrack.unk10;
    if (0 < n) {
        long long off = 0;
        do {
            char* p = *(char**)(off + (long long)self->narrowphaseAgentTrack.unk08);
            ++k;
            char* end;
            if (k == n)
                end = p + self->narrowphaseAgentTrack.unk00;
            else
                end = (char*)&((Struct_140b7f270_p*)p)->sectorEnd[0];
            for (; p < end; p += ((Struct_140b7f270_p*)p)->entrySize) hkAgentNnMachine_WarpTimeInAgent(p, a, b, c);
            n = self->narrowphaseAgentTrack.unk10;
            off += 8;
        } while (k < n);
    }
    int k2 = 0;
    n = self->midphaseAgentTrack.unk10;
    if (0 < n) {
        long long off = 0;
        do {
            char* p = *(char**)(off + (long long)self->midphaseAgentTrack.unk08);
            ++k2;
            char* end;
            if (k2 == n)
                end = p + self->midphaseAgentTrack.unk00;
            else
                end = (char*)&((Struct_140b7f270_p*)p)->sectorEnd[0];
            for (; p < end; p += ((Struct_140b7f270_p*)p)->entrySize) hkAgentNnMachine_WarpTimeInAgent(p, a, b, c);
            n = self->midphaseAgentTrack.unk10;
            off += 8;
        } while (k2 < n);
    }
}
