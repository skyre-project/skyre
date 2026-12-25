// name: MapSoundSlotIndex  // src: GUESS (confidence: low) (pure switch remapping 1..7 to fixed values, default -1; called from Actor sound callback)
extern "C" int sub_14043d3b0(int index /* src: GUESS (low) */) {
    switch (index) {
    case 1: return 0;
    case 2: return 6;
    case 3: return 1;
    case 4: return 3;
    case 5: return 2;
    case 6: return 4;
    case 7: return 5;
    default: return -1;
    }
}
