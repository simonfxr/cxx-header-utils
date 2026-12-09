#include <hu/lang.h>

#if !HU_CXX_P
#    error "Expected C++ language detection"
#endif

#if defined(_MSC_VER) && !defined(__STDC__) && !defined(__STDC_VERSION__) &&  \
  HU_C_P
#    error "The default MSVC C mode fallback must not apply to C++"
#endif

#if defined(_MSVC_LANG) && _MSVC_LANG >= 201703L && !HU_CXX_17_P
#    error "MSVC reports the language standard in _MSVC_LANG"
#endif

int
main()
{
    return 0;
}
