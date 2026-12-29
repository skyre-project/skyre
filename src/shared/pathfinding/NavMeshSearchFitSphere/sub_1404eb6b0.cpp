// name: NavMeshSearchFitSphere::Search  // src: GUESS (confidence: medium) (takes the first open node, runs the step function until it is done, then collects the path)
// Runs the path search to its end. Writes the path to the goal, or with `allowPartial` the path to the best node found.
// Returns whether the goal was reached.
#include <stddef.h>
#include "types/BSWin32TaskletManager.h"
#include "types/NavMeshSearchFitSphere.h"
struct AStarSearch;
struct NavMeshSearchFitSphere;

struct SearchNode {
    char unk00[0x40];
    SearchNode** previousLink;          // 40  the pointer that leads to this node
    SearchNode* next;                   // 48
};
static_assert(offsetof(SearchNode, next) == 0x48, "SearchNode layout");

const int kBucketCount = 20;  // the open nodes, sorted roughly by cost

struct SearchState {
    char unk000[0x78];
    SearchNode* openNodes[kBucketCount];  // 078
    SearchNode* bestNode;                 // 118
    SearchNode* currentNode;              // 120
    char unk128[0x30];
    bool onTaskletThread;  // 158
};
static_assert(offsetof(SearchState, bestNode) == 0x118, "SearchState layout");
static_assert(offsetof(SearchState, onTaskletThread) == 0x158, "SearchState layout");

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds);
extern "C" BSWin32TaskletManager* BSTaskletManager_QInstance(void);  // 140ec3870: the tasklet manager
extern "C" bool AStarSearch_BSFastNavmeshTriLocation_void_3_BuildPathStep(AStarSearch* self);  // 1404ec7e0: one step of the search; true = finished
extern "C" void sub_1404eb4a0(NavMeshSearchFitSphere* self, void* lastNode, void* path, void* edges);

// Takes the first node out of the first bucket that has one.
static __forceinline SearchNode* TakeFirstNode(SearchNode** buckets) {
    for (int i = 0; i < kBucketCount; ++i) {
        SearchNode* node = buckets[i];
        if (!node)
            continue;
        if (node->next)
            node->next->previousLink = &buckets[i];
        buckets[i] = node->next;
        node->previousLink = nullptr;
        node->next = nullptr;
        return node;
    }
    return nullptr;
}

extern "C" bool sub_1404eb6b0(NavMeshSearchFitSphere* self, clib::BSTArray<void>* path, clib::BSTArray<void>* edges, bool allowPartial) {
    SearchState* state = (SearchState*)self;
    BSWin32TaskletManager* tasklets = BSTaskletManager_QInstance();
    state->onTaskletThread = tasklets->IsTaskletThread(GetCurrentThreadId());
    state->currentNode = TakeFirstNode(state->openNodes);
    state->bestNode = state->currentNode;

    const int kStepsPerSleep = 50;
    int steps = 0;
    for (bool finished = false; !finished;) {
        finished = AStarSearch_BSFastNavmeshTriLocation_void_3_BuildPathStep(self);
        if (state->onTaskletThread && ++steps == kStepsPerSleep) {
            steps = 0;
            Sleep(1);  // let other work run
        }
    }

    const bool goalReached = state->currentNode != nullptr;
    if (!goalReached && !allowPartial)
        return false;
    SearchNode* lastNode = goalReached ? state->currentNode : state->bestNode;
    if (lastNode)
        sub_1404eb4a0(self, lastNode, path, edges);
    return goalReached;
}
