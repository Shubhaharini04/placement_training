#include <stdio.h>

// int main() {
//     int size;
//     printf("Enter number of letters: ");
//     scanf("%d", &size);

//     char letters[size];
//     printf("Enter %d sorted letters (separated by spaces): ", size);
//     for (int i = 0; i < size; i++) {
//         // The leading space before %c skips leftover whitespace/newlines
//         scanf(" %c", &letters[i]); 
//     }

//     char target;
//     printf("Enter target letter: ");
//     scanf(" %c", &target);

//     // Default to the first character in case no greater letter exists
//     char result = letters[0];

//     for (int i = 0; i < size; i++) {
//         if (letters[i] > target) {
//             result = letters[i];
//             break;
//         }
//     }

//     printf("Output: %c\n", result);

//     return 0;
// }

// #include <string.h>

// int main() {
//     char s[100]; // Buffer to hold the input string
    
//     printf("Enter a string: ");
//     scanf("%s", s); // Reads a single word (no spaces)
    
//     int sSize = strlen(s); // Automatically gets the length of the string

//     // Your exact pointer logic inside main:
//     char *left = s;
//     char *right = s + sSize - 1;
    
//     while (left < right) {
//         char temple = *left;
//         *left = *right;
//         *right = temple;
//         left++;
//         right--;
//     }

//     printf("Reversed string: %s\n", s);

//     return 0;
// }
#include <stdio.h>

// int main() {
//     int sSize;
//     printf("Enter number of characters: ");
//     scanf("%d", &sSize);

//     char s[sSize];
//     printf("Enter characters separated by commas (e.g., h,e,l,l,o): ");
//     for (int i = 0; i < sSize; i++) {
//         // " %c" reads the letter, and "," tells scanf to skip the comma after it
//         scanf(" %c,", &s[i]); 
//     }

//     // Your exact pointer logic:
//     char *left = s;
//     char *right = s + sSize - 1;
    
//     while (left < right) {
//         char temple = *left;
//         *left = *right;
//         *right = temple;
//         left++;
//         right--;
//     }

//     // Print output in the same comma-separated format
//     printf("Output: ");
//     for (int i = 0; i < sSize; i++) {
//         printf("%c", s[i]);
//         if (i < sSize - 1) {
//             printf(",");
//         }
//     }
//     printf("\n");

//     return 0;
// }

#include <stdio.h>

// int main() {
//   int n;
//   scanf("%d", &n);

//   int nums[n], answer[n];
//   for (int i = 0; i < n; i++) {
//     scanf("%d", &nums[i]);
//   }

//   int prefix = 1;
//   for (int i = 0; i < n; i++) {
//     answer[i] = prefix;
//     prefix *= nums[i];
//   }

//   int suffix = 1;
//   for (int i = n - 1; i >= 0; i--) {
//     answer[i] *= suffix;
//     suffix *= nums[i];
//   }

//   for (int i = 0; i < n; i++) {
//     printf("%d ", answer[i]);
//   }

//   return 0;
// }

// #include <stdio.h>

// // int main() {
// //     char s[1000];
// //     scanf("%s", &s);

// //     for (int i = 0; s[i] != '\0'; i++) {
// //         if (s[i] >= 'A' && s[i] <= 'Z') {
// //             s[i] = s[i] + ('a' - 'A');
// //         }
// //     }

// //     printf("%s\n", s);
// //     return 0;
// // }
// #include<stdio.h>

// int main() {
//     char s[100], t[1000];
//     scanf("%s %s", s, t);

//     int i = 0, j = 0;
//     while (s[i] != '\0' && t[j] != '\0') {
//         if (s[i] == t[j]) {
//             i++;
            
//         }
//         j++;
//     }

//     if (s[i] == '\0') {
//         printf("true\n");
//     } else {
//         printf("false\n");
//     }

//     return 0;
// }

#include <stdio.h>
#include <stdio.h>

int main() {
    int size;
    scanf("%d", &size);

    int nums[size];
    for (int i = 0; i < size; i++) {
        scanf("%d", &nums[i]);
    }

    int hasDuplicate = 0;
    for (int i = 0; i < size; i++) {
        for (int j = i + 1; j < size; j++) {
            if (nums[i] == nums[j]) {
                hasDuplicate = 1;
                break;
            }
        }
        if (hasDuplicate) {
            break;
        }
    }

    if (hasDuplicate == 1) {
        printf("true\n");
    } else {
        printf("false\n");
    }

    return 0;
}
