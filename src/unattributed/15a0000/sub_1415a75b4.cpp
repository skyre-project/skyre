// name: TryBeginTwoPhaseOperation  // src: GUESS (confidence: low) (calls the same predicate twice, cleans up via sub_1415b9da8 only when the second check fails)
// sub_1415a75b4: returns true only if da4() succeeds twice; calls da8() when the second da4() fails.
extern "C" bool ReturnTrue_b9da4();  // 1415b9da4
extern "C" bool ReturnTrue_b9da8();  // 1415b9da8

extern "C" char sub_1415a75b4() {
    if (!ReturnTrue_b9da4())
        return 0;
    if (!ReturnTrue_b9da4()) {
        ReturnTrue_b9da8();
        return 0;
    }
    return 1;
}
