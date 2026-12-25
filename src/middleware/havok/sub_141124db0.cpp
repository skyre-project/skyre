// name: hkCpuPairGetClosestPointsImplementation  // src: LE_MAP (matching code,  call graph, the one unmatched callee of a matched caller)
// sub_141124db0: runs the commands of a pair get-closest-points job: for each pair of collidables the dispatcher's
// get-closest-points function for their two shape types fills a fixed buffer collector; the points go to the
// command's results, at a place taken from a shared counter when the command has one (and dropped when they don't fit).
#include <intrin.h>
#include "types/hkpCollisionInput.h"

extern "C" char vtbl_14193f248[];  // hkpFixedBufferCdPointCollector

namespace {
struct Struct_141124db0_point {  // hkpRootCdPoint
    unsigned int words[16];  // 00
};
static_assert(sizeof(Struct_141124db0_point) == 0x40, "Struct_141124db0_point layout");

struct Struct_141124db0_collector {  // hkpFixedBufferCdPointCollector
    const void* vtbl;                   // 00
    float earlyOutDistance;             // 08
    unsigned char _pad_C[0x4];
    Struct_141124db0_point* points;     // 10
    int capacity;                       // 18
    int numPoints;                      // 1C
};
static_assert(sizeof(Struct_141124db0_collector) == 0x20, "Struct_141124db0_collector layout");

struct Struct_141124db0_collidable {  // hkpCollidable: the shape comes first
    const struct Struct_141124db0_shape* shape;  // 00
};

struct Struct_141124db0_shape {  // hkpShape
    unsigned char _pad_0[0x18];
    int type;  // 18
};
static_assert(sizeof(Struct_141124db0_shape) == 0x1C, "Struct_141124db0_shape layout");

using GetClosestPointsFunc = void (*)(const Struct_141124db0_collidable* a, const Struct_141124db0_collidable* b, const hkpCollisionInput* input,
                                      Struct_141124db0_collector* collector);

struct Struct_141124db0_agent2Funcs {  // one entry of the dispatcher's agent functions
    GetClosestPointsFunc getClosestPointsFunc;  // 00
    unsigned char unk08[0x20];
};
static_assert(sizeof(Struct_141124db0_agent2Funcs) == 0x28, "Struct_141124db0_agent2Funcs layout");

struct Struct_141124db0_dispatcher {  // hkpCollisionDispatcher, as far as this function reads it
    unsigned char _pad_0[0x2B0];
    unsigned char agent2Types[0x20][0x20];  // 2B0  the agent for a pair of shape types
    unsigned char _pad_6B0[0x410];
    Struct_141124db0_agent2Funcs agent2Funcs[1];  // AC0
};

struct Struct_141124db0_command {  // hkpPairGetClosestPointsCommand  // src: HAVOK_SDK (names only)
    const Struct_141124db0_collidable* collidableA;  // 00
    const Struct_141124db0_collidable* collidableB;  // 08
    Struct_141124db0_point* results;                 // 10
    int resultsCapacity;                             // 18
    int numResultsOut;                               // 1C
    volatile long* sharedResultCount;                // 20  // src: GUESS (medium)
    unsigned char _pad_28[0x8];
};
static_assert(sizeof(Struct_141124db0_command) == 0x30, "Struct_141124db0_command layout");

struct Struct_141124db0_job {
    unsigned char _pad_0[0x30];
    float tolerance;  // 30
};

struct Struct_141124db0_jobInput {  // what the job points to as its collision input
    const Struct_141124db0_dispatcher* dispatcher;  // 00
    unsigned char _pad_8[0x10];
    hkpCollisionFilter* filter;  // 18
};
static_assert(sizeof(Struct_141124db0_jobInput) == 0x20, "Struct_141124db0_jobInput layout");

const float kNoEarlyOut = 3.40282e+38f;  // HK_REAL_MAX (bits 7F7FFFEE)
const int kBufferPoints = 16;

__forceinline void ResetCollector(Struct_141124db0_collector* collector, Struct_141124db0_point* buffer, int capacity) {
    collector->points = buffer;
    collector->capacity = capacity;
    collector->vtbl = vtbl_14193f248;
    collector->numPoints = 0;
    collector->earlyOutDistance = kNoEarlyOut;
}
}

extern "C" void sub_141124db0(const Struct_141124db0_job* job /* src: GUESS (high) */, const Struct_141124db0_jobInput* jobInput /* src: GUESS (high) */,
                              Struct_141124db0_command* commands /* src: GUESS (high) */, int numCommands /* src: GUESS (high) */) {
    Struct_141124db0_point buffer[kBufferPoints];
    Struct_141124db0_collector collector;
    hkpCollisionInput input;
    input.tolerance = job->tolerance;
    collector.points = buffer;
    input.dispatcher = (hkpCollisionDispatcher*)jobInput->dispatcher;
    input.filter = jobInput->filter;
    collector.vtbl = vtbl_14193f248;
    collector.capacity = 1;
    collector.numPoints = 0;
    collector.earlyOutDistance = kNoEarlyOut;
    input.forceAcceptContactPoints = 0;

    for (int i = 0; i < numCommands; ++i) {
        Struct_141124db0_command& command = commands[i];
        const Struct_141124db0_dispatcher* dispatcher = jobInput->dispatcher;
        ResetCollector(&collector, buffer, command.resultsCapacity);
        const unsigned char agent = dispatcher->agent2Types[command.collidableA->shape->type][command.collidableB->shape->type];
        dispatcher->agent2Funcs[agent].getClosestPointsFunc(command.collidableA, command.collidableB, &input, &collector);

        Struct_141124db0_point* out;
        if (!command.sharedResultCount) {
            out = command.results;
        } else {
            const int found = collector.numPoints;
            const int at = _InterlockedExchangeAdd(command.sharedResultCount, found);
            if (at + found > command.resultsCapacity) {
                _InterlockedExchangeAdd(command.sharedResultCount, -found);
                continue;
            }
            out = command.results + at;
        }
        if (!out)
            continue;
        const int count = (unsigned short)collector.numPoints;
        command.numResultsOut = count;
        for (int k = 0; k < count; ++k)
            out[k] = buffer[k];
    }
}
