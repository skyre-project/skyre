// name: Main_WaitForRenderSyncEvents  // src: GUESS (confidence: low) (waits for the events 8 and 9 of event group 1 (WaitForSingleObject without a time limit))
// sub_1406e6200: calls sub_140ec1dd0(1, 8) then tail-calls sub_140ec1dd0(1, 9)
extern "C" void BSThreadStagesManager_WaitOnThreadStage(void* a, void* b);  // 140ec1dd0

extern "C" void sub_1406e6200() {
    BSThreadStagesManager_WaitOnThreadStage((char*)1, (char*)8);
    return BSThreadStagesManager_WaitOnThreadStage((char*)1, (char*)9);
}
