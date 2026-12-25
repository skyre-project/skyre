// name: hkScanReportUtil::appendParentMap  // src: GUESS (confidence: medium) (takes one of two ways through the blocks; hkScanReportUtil::calcParentMap calls it)
// Notes for each block that can be reached from one which block leads to it.
extern "C" void hkScanReportUtil_appendDepthFirstParentMap(void* snapshot, void* block, void* parents, void* filter, void* result);  // 140abff50: appendDepthFirstParentMap
extern "C" void PathGraph_BreadthFirstSearch(void* snapshot, void* block, void* parents, void* filter, void* result);  // 140ac01e0: the same, near blocks first

extern "C" void sub_140ac0450(void* snapshot, void* block, void* parents, void* filter, void* result, int mode) {
    enum { kDepthFirst = 0,
           kBreadthFirst = 1 };
    if (mode == kDepthFirst)
        hkScanReportUtil_appendDepthFirstParentMap(snapshot, block, parents, filter, result);
    else if (mode == kBreadthFirst)
        PathGraph_BreadthFirstSearch(snapshot, block, parents, filter, result);
}
