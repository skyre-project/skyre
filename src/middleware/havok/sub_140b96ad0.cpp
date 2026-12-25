// name: hkpMoppKDopGeometriesVirtualMachine::query  // src: GUESS (confidence: medium) (sets the machine up and runs it; sub_140b8e3e0 does the rest around it)
// Collects the planes around the parts of a MOPP: begins with those of the whole space.
#include "havok_mopp_machine.h"

namespace {
constexpr float kRootOf2 = 1.41421354f;
constexpr float kRootOf3 = 1.73205078f;

struct Machine {  // hkpMoppKDopGeometriesVirtualMachine  src: SHAPE
    unsigned char _pad_0[0x18];
    float errorOfCode;  // 18  the width of a step
    unsigned _pad_1C;
    clib::hkVector4f offset;            // 20
    int terminal;                       // 30
    unsigned char _pad_34[0x14];
    void* results;                      // 48
    float planes[13][2];                // 50  the lower and the upper limit in 13 directions
    int level;                          // B8
    unsigned query[4];                  // BC
    bool isDone;                        // CC
};
static_assert(offsetof(Machine, results) == 0x48 && offsetof(Machine, planes) == 0x50 && offsetof(Machine, isDone) == 0xCC, "kdop machine layout");
}

extern "C" void hkpMoppKDopGeometriesVirtualMachine_queryMoppKDopGeometriesOnTree(Machine* self, const mopp::QueryState* state, const unsigned char* code);  // 140b96bd0

extern "C" void sub_140b96ad0(Machine* self, const hkpMoppCode* code, const unsigned* query, void* results) {
    const float* info = (const float*)&code->info;  // the offset and the scale
    self->results = results;
    self->errorOfCode = 1.0f / info[3];
    self->offset = *(const clib::hkVector4f*)info;
    self->isDone = false;
    self->terminal = -1;
    _mm_storeu_ps((float*)self->query, _mm_loadu_ps((const float*)query));
    self->level = 0;

    const float width = self->errorOfCode * mopp::kFullScale;
    const float low = width * -2.0f, high = width * 2.0f;
    for (int i = 0; i < 13; ++i) {
        // Three axes, six directions between two axes and four between three.
        const float length = i < 3 ? 1.0f : i < 9 ? kRootOf2
                                                  : kRootOf3;
        self->planes[i][0] = low * length;
        self->planes[i][1] = high * length;
    }
    const mopp::QueryState state = {};
    hkpMoppKDopGeometriesVirtualMachine_queryMoppKDopGeometriesOnTree(self, &state, code->data.items);
}
