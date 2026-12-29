// name: Actor::GetWrappedActorState  // src: GUESS (confidence: low) (derives a value from actor, then passes it with actor to a second helper; no strings or field names)
// sub_14066fb50: r = sub_1406c0f90(a1); return sub_1406c3730(r, a1);
extern "C" long long GrandTheftHorse_GetEventSource(long long a1);  // 1406c0f90
extern "C" long long sub_1406c3730(long long self, long long a1);

extern "C" long long sub_14066fb50(long long actor /* src: GUESS (low) */) {
    long long derived = GrandTheftHorse_GetEventSource(actor);  // src: GUESS (medium) helper result passed back with the original argument
    return sub_1406c3730(derived, actor);
}
