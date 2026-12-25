// name: hkpAutoRayBundle_buildCommands  // src: GUESS (confidence: medium) (called by the auto ray bundle job's grouping steps 141161920 / 141161ce0 (hkCpuAutoRayBundleJob, LE_MAP))
// sub_1411621c0: turns the bundles of rays into ray cast commands: a bundle of one ray becomes a single ray cast command
// (hkpWorldRayCastCommand), a bigger one a bundle command (up to four rays cast together); every ray gets its own
// output, one per ray in `outputs`. Writes how many of each it made.
#include <xmmintrin.h>

namespace {
struct Struct_1411621c0_bundle {  // the grouping step's bundle (see sub_141161920)
    int rays[4];                        // 00 ray indices
    int count;                          // 10
};
static_assert(sizeof(Struct_1411621c0_bundle) == 0x14, "Struct_1411621c0_bundle layout");

struct Struct_1411621c0_bundles {  // hkLocalArray<bundle>
    Struct_1411621c0_bundle* data;      // 00
    int size;                           // 08
};

struct Struct_1411621c0_rayInput {  // hkpWorldRayCastInput  src: HAVOK_SDK (names only)
    __m128 from;                                // 00
    __m128 to;                                  // 10
    unsigned char enableShapeCollectionFilter;  // 20
    unsigned char _pad_21[0x3];
    unsigned int filterInfo;  // 24
    unsigned char _pad_28[0x8];
};
static_assert(sizeof(Struct_1411621c0_rayInput) == 0x30, "Struct_1411621c0_rayInput layout");

struct Struct_1411621c0_output {  // hkpWorldRayCastOutput
    unsigned char _pad_0[0x60];
};

struct Struct_1411621c0_command {  // hkpWorldRayCastCommand  src: HAVOK_SDK (names only)
    Struct_1411621c0_rayInput rayInput;  // 00
    Struct_1411621c0_output* results;    // 30
    int resultsCapacity;                 // 38
    int numResultsOut;                   // 3C
    unsigned char _pad_40;
    unsigned char unk41;  // 41
    unsigned char _pad_42[0xE];
};
static_assert(sizeof(Struct_1411621c0_command) == 0x50, "Struct_1411621c0_command layout");

struct Struct_1411621c0_bundleCommand {  // the command of a bundle of up to four rays
    Struct_1411621c0_rayInput rayInputs[4];  // 00
    int numActiveRays;                       // C0
    unsigned char unkC4;                     // C4
    unsigned char _pad_C5[0x3];
    Struct_1411621c0_output* results[4];  // C8
    unsigned char _pad_E8[0x8];
    int numResultsOut[4];  // F0
    unsigned char _pad_100[0x10];
};
static_assert(sizeof(Struct_1411621c0_bundleCommand) == 0x110, "Struct_1411621c0_bundleCommand layout");

typedef Struct_1411621c0_rayInput RayInput;

__forceinline void SetRay(RayInput* input, const __m128* from, const __m128* to, int ray) {
    input->from = from[ray];
    input->to = to[ray];
    input->filterInfo = 0;
    input->enableShapeCollectionFilter = 0;
}
}  // namespace

extern "C" void sub_1411621c0(const Struct_1411621c0_bundles* bundles /* src: GUESS (high) */, const __m128* rayFrom /* src: GUESS (high) */,
                              const __m128* rayTo /* src: GUESS (high) */, Struct_1411621c0_output* outputs /* src: GUESS (high) */,
                              Struct_1411621c0_command* commands /* src: GUESS (high) */, int* numCommandsOut /* src: GUESS (high) */,
                              Struct_1411621c0_bundleCommand* bundleCommands /* src: GUESS (high) */, int* numBundleCommandsOut /* src: GUESS (high) */) {
    int numCommands = 0;
    int numBundleCommands = 0;
    for (long long i = 0; i < bundles->size; ++i) {
        const Struct_1411621c0_bundle& bundle = bundles->data[i];
        const int count = bundle.count;
        if (count == 1) {
            const int ray = bundle.rays[0];
            SetRay(&commands->rayInput, rayFrom, rayTo, ray);
            commands->resultsCapacity = 1;
            commands->numResultsOut = 0;
            commands->results = &outputs[ray];
            commands->unk41 = 0;
            ++commands;
            ++numCommands;
        } else {
            for (int k = 0; k < count; ++k) {
                const int ray = bundle.rays[k];
                SetRay(&bundleCommands->rayInputs[k], rayFrom, rayTo, ray);
                bundleCommands->results[k] = &outputs[ray];
                bundleCommands->numResultsOut[k] = 0;
            }
            bundleCommands->numActiveRays = count;
            ++numBundleCommands;
            bundleCommands->unkC4 = 0;
            ++bundleCommands;
        }
    }
    *numCommandsOut = numCommands;
    *numBundleCommandsOut = numBundleCommands;
}
