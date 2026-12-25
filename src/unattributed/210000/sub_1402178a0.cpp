// name: GetBuildMachineString  // src: GUESS (confidence: high) (returns the build-machine string constant, handed to the allocator/crash-report hooks)
// sub_1402178a0 -- build-machine string getter (handed to the allocator/crash-report hooks by Main::Init).
extern "C" const char DAT_1418024f0[];  // "az-cpu-sky10-15"
extern "C" const char* sub_1402178a0() { return DAT_1418024f0; }
