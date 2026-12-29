// name: hkpMoppModifyVirtualMachine::queryAabb  // src: GUESS (confidence: medium) (sub_140b8e3b0 calls it on a machine of its own)
// Runs a MOPP for a box in order to change it where the box is. The caller hears once if anything was hit.
#include "havok_mopp_machine.h"
#include "types/hkAabb.h"
#include "global_names.h"

namespace {
struct Collector {  // src: SHAPE
    virtual void slot000();
    virtual void slot001();
    virtual void OnHit(int skippedBytes);  // slot 002
};
struct Machine {  // hkpMoppModifyVirtualMachine  src: SHAPE
    unsigned long long unk00;
    unsigned char _pad_8[0x18];
    int high[3];  // 20  the box in the code's units
    unsigned _pad_2C;
    int low[3];  // 30
    unsigned _pad_3C;
    const hkpMoppCode* code;  // 40
    unsigned char _pad_48[0x10];
    Collector* collector;               // 58
    int terminalOffset;                 // 60
};
static_assert(offsetof(Machine, low) == 0x30 && offsetof(Machine, collector) == 0x58, "modify machine layout");

struct Query {  // src: SHAPE
    int high[4];                        // 00  the upper halves
    int low[4];                         // 10
    unsigned long long state[3];        // 20
};

// Codes that begin with this command have five bytes that are to be left out.
constexpr unsigned char kSkipsBeginning = 0x0D;
constexpr int kSkippedBytes = 5;

__forceinline bool SkipsBeginning(const hkpMoppCode* code) { return code->data.items[0] == kSkipsBeginning; }
}

extern "C" bool DAT_1432654fa;  // whether the check below has passed
extern "C" int hkpProcessFlyingColors(bool* isAllowed);  // 140c28270: asks for the right to use this part of Havok
extern "C" void hkpMoppModifyVirtualMachine_queryAabbOnTree(Machine* self, bool* isHit, const Query* query, const unsigned char* code, int depth);  // 140b96100

extern "C" void sub_140b95f50(Machine* self, const hkpMoppCode* code, const hkAabb* aabb, Collector* collector) {
    if (!HK_flyingcolors_mopp_modify) {
        hkpProcessFlyingColors(&HK_flyingcolors_mopp_modify);
        if (!HK_flyingcolors_mopp_modify)
            return;
    }
    self->code = code;
    self->collector = collector;
    self->unk00 = 0;
    const float* info = (const float*)&code->info;  // the offset and the scale
    const float *low = (const float*)&aabb->min, *high = (const float*)&aabb->max;
    Query query;
    for (int i = 0; i < 3; ++i) {
        self->low[i] = (int)((low[i] - info[i]) * info[3]) - 1;
        self->high[i] = (int)((high[i] - info[i]) * info[3]) + 1;
        query.low[i] = self->low[i] >> 16;
        query.high[i] = (self->high[i] >> 16) + 1;
    }
    for (unsigned long long& state : query.state) state = 0;
    self->terminalOffset = SkipsBeginning(code) ? -1 : 0;
    bool isHit;
    hkpMoppModifyVirtualMachine_queryAabbOnTree(self, &isHit, &query, code->data.items, 0);
    if (isHit)
        collector->OnHit(SkipsBeginning(self->code) ? kSkippedBytes : 0);
}
