#include <hu/lang.h>

#if !HU_CXX_P
#    error "Expected C++ language detection"
#endif

#if defined(_MSC_VER) && !defined(__STDC__) && !defined(__STDC_VERSION__) &&  \
  HU_C_P
#    error "The default MSVC C mode fallback must not apply to C++"
#endif

int
main()
{
    return 0;
}
