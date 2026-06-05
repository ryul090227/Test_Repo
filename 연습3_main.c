// 도서 관리 시스템 메인 프로그램
// Book 구조체를 사용하여 도서 정보 출력 및 대여 처리 흐름을 보여줍니다.

#include <stdio.h>
#include "book.h"  // Book 구조체와 함수 프로토타입이 정의된 헤더 파일 포함

int main() {
    // Book 구조체 변수 초기화: {도서번호, 제목, 대여가능여부}
    Book myBook = {101, "C Programming Master", 1};

    // 초기 도서 정보 출력
    printf("=== 도서 관리 시스템 ===\n");
    printBookInfo(myBook);

    // [핵심 포인트] 구조체를 함수에 전달하면 복사본이 넘어가므로
    // 원본 변수를 바꾸려면 반환값을 다시 대입해야 합니다.
    // 잘못된 방법: rentBook(myBook);       → 원본 myBook은 변경되지 않음
    // 올바른 방법: myBook = rentBook(myBook); → 반환된 값을 받아 원본 갱신

    printf("\n대여를 시도합니다...\n");
    myBook = rentBook(myBook);  // 반환값을 myBook에 대입하여 대여 상태 업데이트

    // 대여 처리 후 변경된 도서 정보 출력
    printf("\n대여 시도 후 정보:\n");
    printBookInfo(myBook);

    return 0;
}
