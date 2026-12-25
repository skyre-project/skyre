// name: pad::UpdateGyroBias  // src: GUESS (confidence: medium) (libScePad: 140ea4c40 feeds it the pad's angular velocity; it moves the zero point while the pad lies still)
// sub_140eac180: Collects samples of a pad's gyroscope (three axes). After `samplesPerRound` of them it looks at the spread of
// each axis around its mean; if all three are below their limits (the pad did not move) and the automatic correction is on,
// the zero point of each axis moves toward the mean by at most `maxStep`, and the new zero point and the change are put out
// (return 1). Then the next round starts. 0 while the filter is off or no zero point was changed.
namespace {

struct GyroFilter {  // the motion block of a pad (+0x84; set up by 140eac030); src: GUESS (medium) (what the code does with it)
    int isOn;                           // 00
    float cellSize[3];                  // 04
    float bias[3];                      // 10  the zero point of each axis
    unsigned flags;                     // 1C  bit 0: correct the zero point
    unsigned char unk20[0x30];          // 20
    float maxStep[3];                   // 50  how far the zero point may move in one round
    float maxSpread[3];                 // 5C  the most spread a pad lying still has
    float unk68;                        // 68
    int highest[3];                     // 6C  of this round
    int lowest[3];                      // 78
    int sum[3];                         // 84
    unsigned short samplesPerRound;     // 90
    unsigned short samples;             // 92
};
static_assert(sizeof(GyroFilter) == 0x94, "GyroFilter layout");

constexpr unsigned kCorrectBias = 1;

__forceinline float Squared(float x) { return x * x; }

// The move of the zero point toward the mean: bias - mean, but no more than maxStep either way.
__forceinline float StepOf(float bias, float mean, float maxStep) {
    const float off = bias - mean;
    if (off > maxStep) return maxStep;
    const float least = -maxStep;
    return least > off ? least : off;
}
__forceinline float ChangeOf(float before, float after) { return before > after ? -(before - after) : after - before; }

}  // namespace

extern "C" int sub_140eac180(GyroFilter* filter /* src: GUESS (medium) */, short x /* src: GUESS (medium) */, short y /* src: GUESS (medium) */,
                             short z /* src: GUESS (medium) */, float* newBias /* src: GUESS (medium) */, float* change /* src: GUESS (medium) */) {
    int changed = 0;
    if (filter->isOn == 0) return 0;

    const unsigned short samples = ++filter->samples;
    filter->sum[0] += x;
    filter->sum[1] += y;
    filter->sum[2] += z;
    if (samples == 1) {
        filter->highest[0] = x;
        filter->highest[1] = y;
        filter->highest[2] = z;
        filter->lowest[0] = x;
        filter->lowest[1] = y;
        filter->lowest[2] = z;
    } else {
        if (filter->highest[0] < x) filter->highest[0] = x;
        if (filter->lowest[0] > x) filter->lowest[0] = x;
        if (filter->highest[1] < y) filter->highest[1] = y;
        if (filter->lowest[1] > y) filter->lowest[1] = y;
        if (filter->highest[2] < z) filter->highest[2] = z;
        if (filter->lowest[2] > z) filter->lowest[2] = z;
    }
    if (samples != filter->samplesPerRound) return 0;

    const float count = (float)filter->samplesPerRound;
    float mean[3], spread[3];
    for (int axis = 0; axis < 3; ++axis) mean[axis] = (float)filter->sum[axis] / count;
    for (int axis = 0; axis < 3; ++axis)
        spread[axis] = Squared(mean[axis] - (float)filter->lowest[axis]) + Squared((float)filter->highest[axis] - mean[axis]);
    if (filter->maxSpread[0] > spread[0] && filter->maxSpread[1] > spread[1] && filter->maxSpread[2] > spread[2] &&
        (filter->flags & kCorrectBias)) {
        for (int axis = 0; axis < 3; ++axis)
            newBias[axis] = filter->bias[axis] - StepOf(filter->bias[axis], mean[axis], filter->maxStep[axis]);
        for (int axis = 0; axis < 3; ++axis) change[axis] = ChangeOf(filter->bias[axis], newBias[axis]);
        changed = 1;
        for (int axis = 0; axis < 3; ++axis) filter->bias[axis] = newBias[axis];
    }
    filter->samples = 0;
    for (int axis = 0; axis < 3; ++axis) {
        filter->highest[axis] = 0;
        filter->lowest[axis] = 0;
        filter->sum[axis] = 0;
    }
    return changed;
}
