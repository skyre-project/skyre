// name: hkpCollisionDispatcher::resetCreationFunctions  // src: GUESS (confidence: high) (puts the function for unknown pairs in all the 32x32 tables of a hkpCollisionDispatcher)
// hkpCollisionDispatcher forgets every registered collision agent: the tables for pairs of shapes all point at entry 0, which
// holds the agent that does nothing.
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpCollisionDispatcher__DebugEntry.h"

extern "C" void* GetGlobal_3cbd0();  // 140b3cbd0
extern "C" void EmptyFunction_3cbb0();  // 140b3cbb0
extern "C" void EmptyFunction_3cba0();  // 140b3cba0
extern "C" void EmptyFunction_3cbc0();  // 140b3cbc0
extern "C" char* sub_140b36440(char* a, char* b, char* c);
extern "C" void EmptyFunction_36450();  // 140b36450
extern "C" char* sub_140b36460(char* a, char* b, char* c);
extern "C" void sub_140b3ca60(hkpCollisionDispatcher* self);  // registers the agent that does nothing

namespace {
constexpr int kMaxShapeTypes = 32;
constexpr char kNoAgentPriority = 100;

constexpr int kNumPairs = kMaxShapeTypes * kMaxShapeTypes;

// The tables have a row for every shape type; the loops below go through them pair by pair.
// volatile: the compiler must not unroll the loops, the original has them as they are.
using DebugEntry = hkpCollisionDispatcher__DebugEntry;
template <class View> __forceinline volatile DebugEntry& Entry(const View& debugTable, long long pair) { return ((DebugEntry*)debugTable.unk00)[pair]; }
__forceinline volatile uint8_t& Entry(uint8_t (&agentTypes)[kMaxShapeTypes][kMaxShapeTypes], long long pair) { return agentTypes[0][pair]; }
}

extern "C" void sub_140b36280(hkpCollisionDispatcher* self) {
    self->numAgent2Types = 1;
    self->numAgent3Types = 1;
    for (long long pair = 0; pair < kNumPairs;) {
        for (int b = 0; b < kMaxShapeTypes; ++b, ++pair) {
            if (self->debugAgent2Table.unk00) {
                Entry(self->debugAgent2Table, pair).priority = kNoAgentPriority;
                Entry(self->debugAgent2TablePred, pair).priority = kNoAgentPriority;
                Entry(self->debugAgent3Table, pair).priority = kNoAgentPriority;
                Entry(self->debugAgent3TablePred, pair).priority = kNoAgentPriority;
            }
            Entry(self->agent2Types, pair) = 0;
            Entry(self->agent3Types, pair) = 0;
            Entry(self->agent2TypesPred, pair) = 0;
            Entry(self->agent3TypesPred, pair) = 0;
        }
    }

    auto& noAgent2 = self->agent2Func[0];
    noAgent2.createFunc = GetGlobal_3cbd0;
    noAgent2.getPenetrationsFunc = EmptyFunction_3cbb0;
    noAgent2.getClosestPointFunc = EmptyFunction_3cba0;
    noAgent2.linearCastFunc = EmptyFunction_3cbc0;
    noAgent2.isFlipped = false;
    noAgent2.isPredictive = true;

    auto& noAgent3 = self->agent3Func[0];
    noAgent3.createFunc = sub_140b36440;
    noAgent3.destroyFunc = EmptyFunction_36450;
    noAgent3.processFunc = sub_140b36460;
    noAgent3.cleanupFunc = nullptr;
    noAgent3.removePointFunc = nullptr;
    noAgent3.commitPotentialFunc = nullptr;
    noAgent3.createZombieFunc = nullptr;
    noAgent3.updateFilterFunc = nullptr;
    noAgent3.calcStatisticsFunc = nullptr;
    noAgent3.sepNormalFunc = nullptr;
    noAgent3.invalidateTimFunc = nullptr;
    noAgent3.warpTimeFunc = nullptr;
    noAgent3.symmetric = 0;

    sub_140b3ca60(self);
    self->collisionAgentRegistered = false;

    if (self->debugAgent3Table.unk00) {
        for (long long pair = 0; pair < kNumPairs;) {
            for (int b = 0; b < kMaxShapeTypes; ++b, ++pair) {
                Entry(self->debugAgent3Table, pair).priority = kNoAgentPriority;
                Entry(self->debugAgent3TablePred, pair).priority = kNoAgentPriority;
            }
        }
    }
}
