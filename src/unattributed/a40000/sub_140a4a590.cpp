// name: Papyrus_ObjectReference_GetNthLinkedRef  // src: EXE (Papyrus native registration "ObjectReference"."GetNthLinkedRef")
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" TESObjectREFR* TESObjectREFR_GetLinkedRef(TESObjectREFR*, void*);  // 140302050

extern "C" __int64 sub_140a4a590(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, __int64 unusedArg /* src: GUESS (low) */, TESObjectREFR* start /* src: GUESS (medium) */, int count /* src: GUESS (high) */) {
    int iter = 0;  // src: GUESS (high)
    __int64 last = (__int64)start;  // src: GUESS (medium)
    __int64 cur = (__int64)start;  // src: GUESS (high)
    if (count > 0) {
        // Follow the chain one link per iteration; stop early at a null link.
        do {
            if (!cur)
                break;
            // Callee is invoked through a 2-argument signature; the second argument is always 0.
            cur = ((__int64 (*)(__int64, int))TESObjectREFR_GetLinkedRef)(cur, 0);
            if (cur)
                last = cur;
            ++iter;
        } while (iter < count);
        return last;  // src: GUESS (low)
    }
    return cur;  // src: GUESS (low)
}
