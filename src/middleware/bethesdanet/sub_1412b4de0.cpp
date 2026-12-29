// name: BSPlatform::IsForCurrentPlatform  // src: GUESS (confidence: medium) (compares a file's platform with the current hardware platform, some pairs count as equal; callers skip other files)
// Whether the current id is the wanted one or its counterpart.
extern "C" unsigned long long sub_1412e28b0();  // the current id

extern "C" bool sub_1412b4de0(unsigned long long wanted) {
    unsigned long long current = sub_1412e28b0();
    if (current == wanted)
        return true;
    switch (wanted) {
    case 3:
    case 4: return current == 3 || current == 4;
    case 5:
    case 6: return current == 5 || current == 6;
    case 7:
    case 10: return current == 7 || current == 10;
    default: return false;
    }
}
