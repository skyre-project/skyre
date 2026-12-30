// name: BSPlatform::GetExternalAccountKind  // src: GUESS (confidence: low) (maps bnet::GetConfigNumber_141290fc0() status/type code to internal enum)
// sub_1412b4e70: maps sub_141290fc0() status/type code to internal enum
extern "C" unsigned int bnet_GetConfigNumber_90fc0(void);  // 141290fc0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_1412b4e70(void) {
    unsigned int resultCode = 7;
    switch (bnet_GetConfigNumber_90fc0()) {
    case 2:
        return 3;
    case 3:
        return 1;
    case 4:
        return 2;
    case 5:
        return 0;
    case 6:
        return 4;
    case 7:
        resultCode = 5;
        break;
    default:
        break;
    }
    return resultCode;
}
