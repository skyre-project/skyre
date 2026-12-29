// name: UnregisterListener  // src: GUESS (confidence: low) (looks up a container via sub_1406470c0, then calls ListenerSet::Remove on it with listener)
// sub_140645c50: v = sub_1406470c0(listener); return sub_140647390(v, listener);
#include "types/Struct_140645c20.h"
extern "C" long long sub_1406470c0(long long a1);
extern "C" long long ListenerSet_Remove_47390(long long a1, long long a2);  // 140647390

extern "C" long long sub_140645c50(long long listener /* src: GUESS (low) */) {
    Struct_140645c20* v = (Struct_140645c20*)sub_1406470c0(listener);
    return ListenerSet_Remove_47390((long long)v, listener);
}
