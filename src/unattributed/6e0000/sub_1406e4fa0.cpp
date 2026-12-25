// name: Init_Subsystem1  // src: GUESS (confidence: low) (calls sub_140ec1d301 then sub_140ec1dd01,1; no names to pin it down)
// Calls sub_140ec1d30(1), then tail-calls sub_140ec1dd0(1, 1).
extern "C" int BSThreadStagesManager_SetThreadStage(unsigned int idx);  // 140ec1d30
extern "C" void BSThreadStagesManager_WaitOnThreadStage(void* a, void* b);  // 140ec1dd0

extern "C" void sub_1406e4fa0() {
    BSThreadStagesManager_SetThreadStage(1);
    BSThreadStagesManager_WaitOnThreadStage((char*)1, (char*)1);
}
