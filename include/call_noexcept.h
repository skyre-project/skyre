// A call made from a noexcept inline function of its own. The original has an unwind state and a nop at such a call
// in a function that may itself throw: the call sat in a destructor or another noexcept inline function.
#pragma once

template <class F, class... A>
__forceinline void CallNoexcept(F f, A... a) noexcept { f(a...); }
