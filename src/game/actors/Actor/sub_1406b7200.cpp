// name: SendKillStatics  // src: GUESS (confidence: low) (hands the object of Actor_GetKillStaticsSingleton to Actor::SendEvent; no caller found)
// sub_1406b7200: thunk calling sub_1406c1080, then sub_1406bfb70(result, &local).
struct Opaque_1406b7200_result;
extern "C" void* sub_1406c1080(void);
extern "C" long long sub_1406bfb70(void* a, char* b);

extern "C" long long sub_1406b7200(void) {
    char scratch;  // src: GUESS (low) out-slot passed by address to sub_1406bfb70
    Opaque_1406b7200_result* result = (Opaque_1406b7200_result*)(sub_1406c1080());  // src: GUESS (medium) value returned by sub_1406c1080, passed on as-is
    return sub_1406bfb70(result, &scratch);
}
