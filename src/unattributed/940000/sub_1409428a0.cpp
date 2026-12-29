// name: InitSubsystemWithOwner  // src: GUESS (confidence: low) (resolves a related object from arg, then passes both to a second call; sole caller is InitGlobalSubs)
// sub_1409428a0: v = sub_140946b30(a1); return sub_140946c20(v, a1);
#include "types/MiscStatIncrementer.h"
#include "types/BSTEventSource.h"
extern "C" void* SoulGemsUsed_QEventSource(void* a1);  // 140946b30
extern "C" long long sub_140946c20(BSTEventSource* self, void* item);

extern "C" long long sub_1409428a0(MiscStatIncrementer* obj /* src: GUESS (low) */) {
    BSTEventSource* related = (BSTEventSource*)SoulGemsUsed_QEventSource(obj);  // src: GUESS (low)
    return sub_140946c20(related, obj);
}
