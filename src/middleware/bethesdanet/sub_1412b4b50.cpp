// name: BSPlatform::GetPlatformKind  // src: GUESS (confidence: medium) (map bnet::GetConfigNumber_141290fc0() result (2->2, 3->1, 5->4, else 0))
// sub_1412b4b50: map sub_141290fc0() result (2->2, 3->1, 5->4, else 0)
extern "C" int bnet_GetConfigNumber_90fc0();  // 141290fc0

extern "C" int sub_1412b4b50() {
    switch (bnet_GetConfigNumber_90fc0()) {
    case 2: return 2;
    case 3: return 1;
    case 5: return 4;
    default: return 0;
    }
}
